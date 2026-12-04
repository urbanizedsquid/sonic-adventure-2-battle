#include "jaudio/cmdqueue.h"

#include "jaudio/audiomesg.h"
#include "jaudio/jammain_2.h"
#include "jaudio/playercall.h"
#include "jaudio/verysimple.h"
#include <stddef.h>

static void Add_Queue(CmdQueue* cmdQueue)
{
	CmdQueue* curr;
	CmdQueue* prev;

	curr           = queue_list;
	cmdQueue->next = NULL;
	if (!queue_list) {
		queue_list = cmdQueue;
		return;
	}

	while (prev = curr->next) {
		curr = prev;
	}
	curr->next = cmdQueue;
}

void Del_Queue(CmdQueue*)
{
	TRAP_UNIMPLEMENTED;
}

void Jal_AddCmdQueue(CmdQueue* cmdQueue, seqp_* track, u8 portId)
{
	BOOL restoreInterrupts;

	restoreInterrupts = OSDisableInterrupts();
	cmdQueue->track   = track;
	cmdQueue->mPortId = portId;
	Jac_InitMessageQueue(&cmdQueue->msgQueue, &cmdQueue->message, 16);
	Add_Queue(cmdQueue);
	OSRestoreInterrupts(restoreInterrupts);
}

void Jal_RemoveCmdQueue(void)
{
	TRAP_UNIMPLEMENTED;
}

void Jal_SendCmdQueue(CmdQueue* queue, u16 msg)
{
	Jac_SendMessageBlock(&queue->msgQueue, (OSMessage)msg);
}

void Jal_SendCmdQueue_Noblock(CmdQueue* queue, u16 msg)
{
	CmdQueue** REF_queue;
	u16* REF_msg;

	REF_queue = &queue;
	REF_msg   = &msg;
	Jac_SendMessage(&queue->msgQueue, (OSMessage)msg);

#if defined(VERSION_GPIJ01_01)
	int padding;
#endif
}

void Jal_SendCmdQueue_Force(CmdQueue* queue, u16 msg)
{
	OSMessage outMsg;
	if (!Jac_SendMessage(&queue->msgQueue, (OSMessage)msg)) {
		Jac_ReceiveMessage(&queue->msgQueue, &outMsg);
		Jac_SendMessage(&queue->msgQueue, (OSMessage)msg);
	}
}

static s32 Jal_FrameWork(void* callbackArg)
{
	CmdQueue* curr;
	OSMessage message;
	s32 result;

	for (curr = queue_list; curr; curr = curr->next) {
#if defined(VERSION_GPIJ01_01) || defined(VERSION_G98P01_PIKIDEMO) || defined(VERSION_DPIJ01_PIKIDEMO)
		if (Jam_CheckPortIndirect(curr->track, curr->mPortId, 1) == 1)
#else
		if (Jam_CheckPortAppDirect(curr->track, curr->mPortId, 1) == 1)
#endif
		{
			if (Jac_ReceiveMessage_Fast(&curr->msgQueue, &message) == 1) {
				result = Jam_WritePortAppDirect(curr->track, curr->mPortId, (u16)message);
			}
		}
	}

// The original leaves the result unset at return; BUGFIX returns the last port-write result.
#if defined(BUGFIX)
	return result;
#endif
}

void Jal_CmdQueue_Init(void)
{
	Jac_RegisterPlayerCallback(Jal_FrameWork, NULL);
}

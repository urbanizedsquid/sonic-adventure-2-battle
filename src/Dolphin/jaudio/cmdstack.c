#include "jaudio/cmdstack.h"
#include "Dolphin/os.h"
#include "jaudio/playercall.h"

JPorthead_ cmd_once;
JPorthead_ cmd_stay;

void Add_PortcmdOnce(Portcmd_* cmd)
{
	Add_Portcmd(&cmd_once, cmd);
}

void Add_PortcmdStay(Portcmd_* cmd)
{
	Add_Portcmd(&cmd_stay, cmd);
}

BOOL Set_Portcmd(Portcmd_* cmd, Portfunc func, Portargs_* args)
{
	cmd->func = func;
	cmd->args = args;
	cmd->mOwnerPort = NULL;
	return TRUE;
}

BOOL Add_Portcmd(JPorthead_* port, Portcmd_* cmd)
{
	BOOL interrupt = OSDisableInterrupts();

	if (cmd->mOwnerPort) {
		OSRestoreInterrupts(interrupt);
		return FALSE;
	}

	if (port->mTailCmd) {
		port->mTailCmd->mNextCmd = cmd;
	} else {
		port->mHeadCmd = cmd;
	}

	port->mTailCmd = cmd;
	cmd->mNextCmd  = NULL;
	cmd->mOwnerPort = port;
	OSRestoreInterrupts(interrupt);
	return TRUE;
}

static Portcmd_* Get_Portcmd(JPorthead_* port)
{
	Portcmd_* cmd = port->mHeadCmd;
	if (cmd) {
		port->mHeadCmd = port->mHeadCmd->mNextCmd;
		if (port->mHeadCmd == NULL) {
			port->mTailCmd = NULL;
		}
		cmd->mOwnerPort = NULL;
	} else {
		cmd = NULL;
	}

	return cmd;
}

void Cancel_Portcmd(void)
{
	TRAP_UNIMPLEMENTED;
}

void Cancel_PortcmdStay(void)
{
	TRAP_UNIMPLEMENTED;
}

int Jac_Portcmd_Proc_Once(JPorthead_* port)
{
	Portcmd_* p;
	while (1) {
		p = Get_Portcmd(port);
		if (!p) {
			break;
		}
		p->func(p->args);
	}
	return 0;
}

int Jac_Portcmd_Proc_Stay(JPorthead_* port)
{
	Portcmd_* p = port->mHeadCmd;
	while (1) {
		if (!p) {
			break;
		}
		p->func(p->args);

		p = p->mNextCmd;
	}
	return 0;
}

static s32 Portcmd_Main(void* a)
{
	Jac_Portcmd_Proc_Once(&cmd_once);
	Jac_Portcmd_Proc_Stay(&cmd_stay);
	return 0;
}

void Jac_Porthead_Init(JPorthead_* port)
{
	port->mHeadCmd = NULL;
	port->mTailCmd = NULL;
}

void Jac_Portcmd_Init(void)
{
	Jac_Porthead_Init(&cmd_once);
	Jac_Porthead_Init(&cmd_stay);
	Jac_RegisterPlayerCallback(Portcmd_Main, 0);
}

void JP_Pitch1Shot(void)
{
	TRAP_UNIMPLEMENTED;
}

void JP_Start1Shot(void)
{
	TRAP_UNIMPLEMENTED;
}

void JP_Stop1Shot(void)
{
	TRAP_UNIMPLEMENTED;
}

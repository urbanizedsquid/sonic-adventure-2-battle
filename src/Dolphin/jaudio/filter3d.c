#include "jaudio/filter3d.h"

#include "jaudio/ja_calc.h"

f32 V3D_GetAngle(Vector3D_* input_vec)
{
	f32 retval = (atanf2(input_vec->x, input_vec->y) + 3.141592);
	return retval;
}

void V3D_Zero(Vector3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Minus(Vector3D_*, Vector3D_*, Vector3D_*)
{
	TRAP_UNIMPLEMENTED;
}

f32 V3D_Abs(Vector3D_* input_vec)
{
	return (sqrtf2((input_vec->x * input_vec->x) + (input_vec->y * input_vec->y) + (input_vec->z * input_vec->z)));
}

void V3D_Norm(Vector3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Resize(Vector3D_*, f32)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Copy(Vector3D_*, Vector3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_InitObj(Object3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_UpdateObj(Object3D_*, Vector3D_*, Vector3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_TMove(TVector3D_*, f32)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_TimeUpdateObj(Object3D_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Filter_Set(Filter_*, f32*, u32)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Filter_Mix(Filter_*, Filter_*, Filter_*)
{
	TRAP_UNIMPLEMENTED;
}

void V3D_Filter_MixD(Filter_*, f32*, f32*, u32, u32)
{
	TRAP_UNIMPLEMENTED;
}

#include "paintsplash.h"
#include "Class_0235DA00.h"

static void storeByteAndFloatArgsAtOffsets0x40_0235DFD0(Class_0235DA00* self, u32 value, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0235DFD0, void, self, value, arg1, arg2, arg3, arg4);
    self->mCleared0x50 = (u8)value; self->mQuotient0x48 = arg3; self->mFirst0x40 = arg1; self->mSecond0x44 = arg2; self->mGlobal0x4C = arg4;
}

VERIFY(0x0235DFD0, storeByteAndFloatArgsAtOffsets0x40_0235DFD0);

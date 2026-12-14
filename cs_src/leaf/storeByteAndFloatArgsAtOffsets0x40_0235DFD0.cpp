#include "paintsplash.h"

struct Object0235DFD0 {
    u8 _pad0x40[0x40];
    be<f32> mField0x40;
    be<f32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<u8> mField0x50;
};

PAINTSPLASH_OFFSET(Object0235DFD0, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0235DFD0, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object0235DFD0, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0235DFD0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0235DFD0, mField0x50, 0x50);

static void storeByteAndFloatArgsAtOffsets0x40_0235DFD0(Object0235DFD0* self, u32 value, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0235DFD0, void, self, value, arg1, arg2, arg3, arg4);
    self->mField0x50 = (u8)value; self->mField0x48 = arg3; self->mField0x40 = arg1; self->mField0x44 = arg2; self->mField0x4C = arg4;
}

VERIFY(0x0235DFD0, storeByteAndFloatArgsAtOffsets0x40_0235DFD0);

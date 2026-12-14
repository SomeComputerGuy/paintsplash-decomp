#include "paintsplash.h"

struct Object0235DFB8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    u8 _pad0x8[0x10];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
};

PAINTSPLASH_OFFSET(Object0235DFB8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0235DFB8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0235DFB8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0235DFB8, mField0x20, 0x20);

static void storeFloatArgsAndScaleField0x1C_0235DFB8(Object0235DFB8* self, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0235DFB8, void, self, arg1, arg2, arg3, arg4);
    self->mField0x20 = arg2; self->mField0x1C = arg1; self->mField0x0 = arg3; self->mField0x4 = arg4;
    gabi::call<void>(0x0235DFA0, self);
}

VERIFY(0x0235DFB8, storeFloatArgsAndScaleField0x1C_0235DFB8);

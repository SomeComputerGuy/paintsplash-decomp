#include "paintsplash.h"

struct Object0235DE48 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    u8 _pad0x8[0x10];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
};

PAINTSPLASH_OFFSET(Object0235DE48, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0235DE48, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0235DE48, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0235DE48, mField0x20, 0x20);

static void storeFloatArgsAndScaleField0x18_0235DE48(Object0235DE48* self, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0235DE48, void, self, arg1, arg2, arg3, arg4);
    self->mField0x20 = arg2; self->mField0x18 = arg1; self->mField0x0 = arg3; self->mField0x4 = arg4;
    gabi::call<void>(0x0235DE30, self);
}

VERIFY(0x0235DE48, storeFloatArgsAndScaleField0x18_0235DE48);

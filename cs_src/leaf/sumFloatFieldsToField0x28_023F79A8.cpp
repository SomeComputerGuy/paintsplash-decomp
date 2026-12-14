#include "paintsplash.h"

struct Object023F79A8 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
    u8 _pad0x4C[0x4C - 0x28 - 4];
    be<f32> mField0x4C;
    be<f32> mField0x50;
    be<f32> mField0x54;
};

PAINTSPLASH_OFFSET(Object023F79A8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object023F79A8, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object023F79A8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object023F79A8, mField0x54, 0x54);

static void sumFloatFieldsToField0x28_023F79A8(Object023F79A8* self)
{
    PAINTSPLASH_FUNC(0x023F79A8, void, self);
    f32 sum = gabi::fadds_ppc(self->mField0x4C, self->mField0x50);
    sum = gabi::fadds_ppc(sum, self->mField0x54);
    self->mField0x28 = sum;
}

VERIFY(0x023F79A8, sumFloatFieldsToField0x28_023F79A8);

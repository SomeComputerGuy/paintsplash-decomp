#include "paintsplash.h"

struct GlobalTarget02311CF0 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct GlobalMid02311CF0 {
    u8 _pad0x190[0x190];
    gptr<GlobalTarget02311CF0> mField0x190;
};

struct GlobalHolder02311CF0 {
    gptr<GlobalMid02311CF0> mInstance;
};

struct Self02311CF0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(GlobalTarget02311CF0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(GlobalMid02311CF0, mField0x190, 0x190);
PAINTSPLASH_OFFSET(GlobalHolder02311CF0, mInstance, 0x0);
PAINTSPLASH_OFFSET(Self02311CF0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02311CF0, mField0x10, 0x10);

static void subtractGlobalFloatField0x10Mark6_02311CF0(Self02311CF0* self)
{
    PAINTSPLASH_FUNC(0x02311CF0, void, self);
    GlobalTarget02311CF0* target = gabi::at<GlobalHolder02311CF0>(0x100B5EECu)->mInstance->mField0x190.get();
    f32 difference = gabi::fsubs_ppc(self->mField0x10, target->mField0x10);
    self->mField0x10 = difference;
    if (difference > *gabi::at<be<f32>>(0x1003698Cu)) return;
    self->mField0xC = 6u;
}

VERIFY(0x02311CF0, subtractGlobalFloatField0x10Mark6_02311CF0);

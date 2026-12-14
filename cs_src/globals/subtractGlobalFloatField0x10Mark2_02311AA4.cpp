#include "paintsplash.h"

struct GlobalTarget02311AA4 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct GlobalMid02311AA4 {
    u8 _pad0x190[0x190];
    gptr<GlobalTarget02311AA4> mField0x190;
};

struct GlobalHolder02311AA4 {
    gptr<GlobalMid02311AA4> mInstance;
};

struct Self02311AA4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(GlobalTarget02311AA4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(GlobalMid02311AA4, mField0x190, 0x190);
PAINTSPLASH_OFFSET(GlobalHolder02311AA4, mInstance, 0x0);
PAINTSPLASH_OFFSET(Self02311AA4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02311AA4, mField0x10, 0x10);

static void subtractGlobalFloatField0x10Mark2_02311AA4(Self02311AA4* self)
{
    PAINTSPLASH_FUNC(0x02311AA4, void, self);
    GlobalTarget02311AA4* target = gabi::at<GlobalHolder02311AA4>(0x100B5EECu)->mInstance->mField0x190.get();
    f32 difference = gabi::fsubs_ppc(self->mField0x10, target->mField0x10);
    self->mField0x10 = difference;
    if (difference > *gabi::at<be<f32>>(0x1003698Cu)) return;
    self->mField0xC = 2u;
}

VERIFY(0x02311AA4, subtractGlobalFloatField0x10Mark2_02311AA4);

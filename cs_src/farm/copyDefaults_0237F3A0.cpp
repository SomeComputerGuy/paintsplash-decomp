#include "paintsplash.h"

struct DefaultValues0237F3A0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct DefaultTarget0237F3A0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(DefaultTarget0237F3A0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(DefaultTarget0237F3A0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(DefaultTarget0237F3A0, mField0x18, 0x18);

static void copyDefaults_0237F3A0(DefaultTarget0237F3A0* self)
{
    PAINTSPLASH_FUNC(0x0237F3A0, void, self);
    DefaultValues0237F3A0* defaults = gabi::at<DefaultValues0237F3A0>(0x1012B484);
    self->mField0x10 = defaults->mField0x00.get(); self->mField0x14 = defaults->mField0x04.get(); self->mField0x18 = defaults->mField0x08.get();
}

VERIFY(0x0237F3A0, copyDefaults_0237F3A0);

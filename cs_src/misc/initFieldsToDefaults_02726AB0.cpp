#include "paintsplash.h"

struct Tail02726AB0 {
    u8 _opaque[0x14];
};

struct Self02726AB0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    Tail02726AB0 mTail0x54;
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Self02726AB0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self02726AB0, mTail0x54, 0x54);

static void initFieldsToDefaults_02726AB0(Self02726AB0* self)
{
    PAINTSPLASH_FUNC(0x02726AB0, void, self);
    self->mField0x4 = 100, self->mField0x4C = 0, self->mField0x40 = 0, self->mField0x44 = 0,
    self->mField0x38 = 0, self->mField0xC = 0, self->mField0x50 = 0, self->mField0x3C = 0,
    self->mField0x30 = 0, self->mField0x10 = 0, self->mField0x1C = 0, self->mField0x34 = 0,
    self->mField0x20 = 0, self->mField0x28 = 0, self->mField0x2C = 0, self->mField0x48 = 0,
    self->mField0x8 = 100, self->mField0x14 = 0, self->mField0x24 = 0, self->mField0x0 = 100,
    self->mField0x18 = 0;
    gabi::call<void>(0x0274DF3C, &self->mTail0x54, 2u);
    *gabi::at<be<u32>>(gabi::ea(self) + 0x54u) = 0xFFFFFFFFu, *gabi::at<be<u32>>(gabi::ea(self) + 0x5Cu) = 0xFFFFFFFFu,
    *gabi::at<be<u32>>(gabi::ea(self) + 0x64u) = 0xFFFFFFFFu;
}

VERIFY(0x02726AB0, initFieldsToDefaults_02726AB0);

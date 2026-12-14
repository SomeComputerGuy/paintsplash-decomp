#include "paintsplash.h"

struct GlobalFloat0224FDCC {
    be<f32> mValue;
};

struct Initialized0224FDCC {
    be<u8> mField0x0;
    be<u8> mField0x1;
    u8 _pad0x2[0x2];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Initialized0224FDCC, mField0x14, 0x14);

static void initFromGlobalFloat_0224FDCC(Initialized0224FDCC* self)
{
    PAINTSPLASH_FUNC(0x0224FDCC, void, self);
    f32 value = gabi::at<GlobalFloat0224FDCC>(0x10029E9C)->mValue;
    self->mField0x14 = 0; self->mField0xC = value; self->mField0x0 = 0; self->mField0x10 = value; self->mField0x1 = 0; self->mField0x4 = value; self->mField0x8 = value;
}

VERIFY(0x0224FDCC, initFromGlobalFloat_0224FDCC);

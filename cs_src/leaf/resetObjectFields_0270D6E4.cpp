#include "paintsplash.h"

struct Object0270D6E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[4];
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[4];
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
    be<u8> mField0x54;
    be<u8> mField0x55;
    be<u8> mField0x56;
};

PAINTSPLASH_OFFSET(Object0270D6E4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x55, 0x55);
PAINTSPLASH_OFFSET(Object0270D6E4, mField0x56, 0x56);

static void resetObjectFields_0270D6E4(Object0270D6E4* self)
{
    PAINTSPLASH_FUNC(0x0270D6E4, void, self);
    self->mField0x56 = 0; self->mField0x28 = 100u; self->mField0x38 = 0u; self->mField0x2C = 100u; self->mField0x40 = 0u; self->mField0x30 = 100u; self->mField0x34 = 0u; self->mField0x8 = 0u; self->mField0x44 = 0u; self->mField0x18 = 0u; self->mField0x24 = 0u; self->mField0xC = 0u; self->mField0x48 = 0u; self->mField0x4 = 0u; self->mField0x20 = 0u; self->mField0x0 = 0u; self->mField0x4C = 0u; self->mField0x14 = 0u; self->mField0x50 = 0u; self->mField0x55 = 0; self->mField0x3C = 0u; self->mField0x54 = 0;
}

VERIFY(0x0270D6E4, resetObjectFields_0270D6E4);

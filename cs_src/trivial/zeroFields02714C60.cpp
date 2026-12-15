#include "paintsplash.h"

struct Object02714C60 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x30[0x30 - 0x10];
    be<u8> mField0x30;
    u8 _pad0x34[3];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object02714C60, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02714C60, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02714C60, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02714C60, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02714C60, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02714C60, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object02714C60, mField0x40, 0x40);

static void zeroFields02714C60(Object02714C60* self)
{
    PAINTSPLASH_FUNC(0x02714C60, void, self);
    self->mField0x3C = 0; self->mField0x40 = 0; self->mField0x34 = 0; self->mField0x30 = 0; self->mField0x38 = 0; self->mField0x8 = 0; self->mField0xC = 0;
}

VERIFY(0x02714C60, zeroFields02714C60);

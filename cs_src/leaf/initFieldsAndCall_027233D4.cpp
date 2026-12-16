#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Sub027233D4);

struct Self027233D4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x30[0x30 - 0x10];
    be<u32> mField0x30;
    be<u32> mField0x34;
    Sub027233D4 mSub0x38;
    u8 _pad0x438[0x438 - 0x39];
    be<u32> mField0x438;
};

PAINTSPLASH_OFFSET(Self027233D4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self027233D4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self027233D4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self027233D4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self027233D4, mSub0x38, 0x38);
PAINTSPLASH_OFFSET(Self027233D4, mField0x438, 0x438);

static void initFieldsAndCall_027233D4(Self027233D4* self)
{
    PAINTSPLASH_FUNC(0x027233D4, void, self);
    self->mField0x8 = 0u, self->mField0x34 = 0u, self->mField0xC = 0u, self->mField0x30 = 0u;
    gabi::call<void>(0x0274DF3C, &self->mSub0x38, 5u);
    self->mField0x438 = 0u;
}

VERIFY(0x027233D4, initFieldsAndCall_027233D4);

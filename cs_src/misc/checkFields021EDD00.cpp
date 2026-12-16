#include "paintsplash.h"

struct Self021EDD00 {
    u8 _pad0x8[8];
    be<u16> mField0x8;
    be<u8> mField0xA;
    be<u8> mField0xB;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self021EDD00, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self021EDD00, mField0xA, 0xA);
PAINTSPLASH_OFFSET(Self021EDD00, mField0xB, 0xB);
PAINTSPLASH_OFFSET(Self021EDD00, mField0xC, 0xC);

static u32 checkFields021EDD00(Self021EDD00* self)
{
    PAINTSPLASH_FUNC(0x021EDD00, u32, self);
    if (gabi::call<u32>(0x021EDCC4, self) == 0 || (self->mField0x8 == 0 && self->mField0xA == 0 && self->mField0xB == 0 && self->mField0xC == 0)) return 0;
    return 1;
}

VERIFY(0x021EDD00, checkFields021EDD00);

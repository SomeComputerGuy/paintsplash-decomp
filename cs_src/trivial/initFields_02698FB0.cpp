#include "paintsplash.h"

struct Object02698FB0 {
    be<u32> mField0x0;
    be<u16> mField0x4;
    be<u16> mField0x6;
    be<u16> mField0x8;
    be<u16> mField0xA;
};

PAINTSPLASH_OFFSET(Object02698FB0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02698FB0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02698FB0, mField0x6, 0x6);
PAINTSPLASH_OFFSET(Object02698FB0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02698FB0, mField0xA, 0xA);

static void initFields_02698FB0(Object02698FB0* self, u32 value, u32 smallValue)
{
    PAINTSPLASH_FUNC(0x02698FB0, void, self, value, smallValue);
    self->mField0x0 = value; self->mField0x4 = 0; self->mField0xA = 0; self->mField0x6 = (u16)smallValue; self->mField0x8 = 0;
}

VERIFY(0x02698FB0, initFields_02698FB0);

#include "paintsplash.h"

struct Object02697DFC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u16> mField0x8;
    be<u16> mField0xA;
    be<u8> mField0xC;
    be<u8> mField0xD;
    be<u8> mField0xE;
};

PAINTSPLASH_OFFSET(Object02697DFC, mField0xE, 0xE);

static void storeEightFields_02697DFC(Object02697DFC* self, u32 value0x0, u32 value0x4, u32 value0xC, u32 value0xA, u32 value0x8, u32 value0xD, u32 value0xE)
{
    PAINTSPLASH_FUNC(0x02697DFC, void, self, value0x0, value0x4, value0xC, value0xA, value0x8, value0xD, value0xE);
    self->mField0x0 = value0x0; self->mField0x4 = value0x4; self->mField0xC = (u8)value0xC; self->mField0xA = (u16)value0xA; self->mField0x8 = (u16)value0x8; self->mField0xD = (u8)value0xD; self->mField0xE = (u8)value0xE;
}

VERIFY(0x02697DFC, storeEightFields_02697DFC);

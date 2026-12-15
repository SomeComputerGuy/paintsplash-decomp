#include "paintsplash.h"

struct SwapTarget0260012C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SwapTarget0260012C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SwapTarget0260012C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SwapTarget0260012C, mField0xC, 0xC);

static void swapFieldsWithOther_0260012C(SwapTarget0260012C* self, SwapTarget0260012C* other)
{
    PAINTSPLASH_FUNC(0x0260012C, void, self, other);
    u32 saved4 = self->mField0x4; self->mField0x4 = other->mField0x4; other->mField0x4 = saved4;
    u32 saved8 = self->mField0x8; self->mField0x8 = other->mField0x8; other->mField0x8 = saved8;
    u32 savedC = self->mField0xC; self->mField0xC = other->mField0xC; other->mField0xC = savedC;
}

VERIFY(0x0260012C, swapFieldsWithOther_0260012C);

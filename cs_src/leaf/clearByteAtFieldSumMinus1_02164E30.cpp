#include "paintsplash.h"

struct Object02164E30 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02164E30, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02164E30, mField0x8, 0x8);

static void clearByteAtFieldSumMinus1_02164E30(Object02164E30* self)
{
    PAINTSPLASH_FUNC(0x02164E30, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1u, (u8)0);
}

VERIFY(0x02164E30, clearByteAtFieldSumMinus1_02164E30);

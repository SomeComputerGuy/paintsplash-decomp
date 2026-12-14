#include "paintsplash.h"

struct Object02247580 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02247580, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02247580, mField0x8, 0x8);

static void clearByteAtSumMinusOne_02247580(Object02247580* self)
{
    PAINTSPLASH_FUNC(0x02247580, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1u, 0u);
}

VERIFY(0x02247580, clearByteAtSumMinusOne_02247580);

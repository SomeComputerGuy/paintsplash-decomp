#include "paintsplash.h"

struct Object0265E8C8 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0265E8C8, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0265E8C8, mField0x8, 0x8);

static void clearByteAtSumMinusOne_0265E8C8(Object0265E8C8* self)
{
    PAINTSPLASH_FUNC(0x0265E8C8, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1u, 0u);
}

VERIFY(0x0265E8C8, clearByteAtSumMinusOne_0265E8C8);

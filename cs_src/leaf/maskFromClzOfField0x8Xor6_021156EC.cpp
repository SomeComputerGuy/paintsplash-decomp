#include "paintsplash.h"

struct Owner021156EC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner021156EC, mField0x8, 0x8);

static u32 maskFromClzOfField0x8Xor6_021156EC(Owner021156EC* self)
{
    PAINTSPLASH_FUNC(0x021156EC, u32, self);
    u32 value = self->mField0x8;
    u32 xored = value ^ 6u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x021156EC, maskFromClzOfField0x8Xor6_021156EC);

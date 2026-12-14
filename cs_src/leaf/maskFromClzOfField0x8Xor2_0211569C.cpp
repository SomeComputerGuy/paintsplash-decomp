#include "paintsplash.h"

struct Owner0211569C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner0211569C, mField0x8, 0x8);

static u32 maskFromClzOfField0x8Xor2_0211569C(Owner0211569C* self)
{
    PAINTSPLASH_FUNC(0x0211569C, u32, self);
    u32 value = self->mField0x8;
    u32 xored = value ^ 2u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0211569C, maskFromClzOfField0x8Xor2_0211569C);

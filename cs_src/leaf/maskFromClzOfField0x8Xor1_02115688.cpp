#include "paintsplash.h"

struct Owner02115688 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02115688, mField0x8, 0x8);

static u32 maskFromClzOfField0x8Xor1_02115688(Owner02115688* self)
{
    PAINTSPLASH_FUNC(0x02115688, u32, self);
    u32 value = self->mField0x8;
    u32 xored = value ^ 1u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02115688, maskFromClzOfField0x8Xor1_02115688);

#include "paintsplash.h"

struct Owner02603198 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner02603198, mField0xC, 0xC);

static u32 maskFromClzOfField0xC_02603198(Owner02603198* self)
{
    PAINTSPLASH_FUNC(0x02603198, u32, self);
    u32 value = self->mField0xC;
    u32 count = value ? static_cast<u32>(__builtin_clz(value)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02603198, maskFromClzOfField0xC_02603198);

#include "paintsplash.h"

static s32 getTableS16_02210EC0(const void* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02210EC0, s32, base, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<s16>(gabi::ea(base) + offset);
}

VERIFY(0x02210EC0, getTableS16_02210EC0);

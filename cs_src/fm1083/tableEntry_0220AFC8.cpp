#include "paintsplash.h"

static u32 tableEntry_0220AFC8(u32 index)
{
    PAINTSPLASH_FUNC(0x0220AFC8, u32, index);
    if ((s32)index >= 11) {
        return 0u;
    }
    return gabi::load<u32>(0x100B442Cu + index * 4u);
}

VERIFY(0x0220AFC8, tableEntry_0220AFC8);

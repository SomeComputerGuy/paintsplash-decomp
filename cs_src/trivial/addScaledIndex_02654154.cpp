#include "paintsplash.h"

static u32 addScaledIndex_02654154(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x02654154, u32, base, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return base + offset;
}

VERIFY(0x02654154, addScaledIndex_02654154);

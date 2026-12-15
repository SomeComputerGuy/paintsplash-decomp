#include "paintsplash.h"

static u32 readTableEntry_0263F1E0(s32 index, u32 useSecondField)
{
    PAINTSPLASH_FUNC(0x0263F1E0, u32, index, useSecondField);
    if (index >= 3) {
        return 0;
    }
    u32 offset = ((u32)index << 3) & 0xFFFFFFF8u;
    if (useSecondField == 0) {
        return gabi::load<u32>(0x100932B0u + offset);
    }
    return gabi::load<u32>(0x100932B0u + offset + 4u);
}

VERIFY(0x0263F1E0, readTableEntry_0263F1E0);

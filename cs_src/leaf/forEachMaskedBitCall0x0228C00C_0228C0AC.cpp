#include "paintsplash.h"

static void forEachMaskedBitCall0x0228C00C_0228C0AC(u32 self, u32 arg, u32 mask)
{
    PAINTSPLASH_FUNC(0x0228C0AC, void, self, arg, mask);
    u32 shifted = mask;
    for (u32 index = 0; shifted != 0u; ) {
        if ((shifted & 1u) != 0u) gabi::call<void>(0x0228C00C, self, arg, index);
        index++;
        shifted = (index & 0x20u) != 0u ? 0u : mask >> (index & 31u);
    }
}

VERIFY(0x0228C0AC, forEachMaskedBitCall0x0228C00C_0228C0AC);

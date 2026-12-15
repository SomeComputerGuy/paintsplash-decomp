#include "paintsplash.h"

static void storeEntryIfIndexPositive_026DD8E8(u32 self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026DD8E8, void, self, index, value);
    if ((s32)index <= 0) return;
    gabi::store<u32>(self + ((index << 2) & 0xFFFFFFFCu) + 0x2D0u, value);
}

VERIFY(0x026DD8E8, storeEntryIfIndexPositive_026DD8E8);

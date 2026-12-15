#include "paintsplash.h"

static void storeEntryIfIndexBelow9_026B88E8(u32 self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026B88E8, void, self, index, value);
    if (index >= 9u) return;
    gabi::store<u32>(self + ((index << 2) & 0xFFFFFFFCu) + 0xBACu, value);
}

VERIFY(0x026B88E8, storeEntryIfIndexBelow9_026B88E8);

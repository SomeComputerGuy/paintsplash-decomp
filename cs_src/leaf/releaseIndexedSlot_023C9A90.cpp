#include "paintsplash.h"

static void releaseIndexedSlot_023C9A90(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x023C9A90, void, table, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entry = table + offset;
    u32 value = gabi::load<u32>(entry);
    if (value == 0u) {
        return;
    }
    gabi::call<u32>(0x023CA6C8u, value, 3u);
    gabi::store<u32>(entry, 0u);
    gabi::store<u32>(table + 0x200u, gabi::load<u32>(table + 0x200u) - 1u);
}

VERIFY(0x023C9A90, releaseIndexedSlot_023C9A90);

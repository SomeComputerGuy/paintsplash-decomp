#include "paintsplash.h"
#include "Class_023C9A90.h"

static void releaseIndexedSlot_023C9A90(Class_023C9A90* table, u32 index)
{
    PAINTSPLASH_FUNC(0x023C9A90, void, table, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entry = gabi::ea(table) + offset;
    u32 value = gabi::load<u32>(entry);
    if (value == 0u) {
        return;
    }
    gabi::call<u32>(0x023CA6C8u, value, 3u);
    gabi::store<u32>(entry, 0u);
    table->field_0x200 = table->field_0x200.get() - 1u;
}

VERIFY(0x023C9A90, releaseIndexedSlot_023C9A90);

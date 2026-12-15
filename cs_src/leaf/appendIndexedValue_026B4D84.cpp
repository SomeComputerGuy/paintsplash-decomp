#include "paintsplash.h"

static void appendIndexedValue_026B4D84(u8* self, u32 value, u32 index)
{
    PAINTSPLASH_FUNC(0x026B4D84, void, self, value, index);
    u32 base = gabi::ea(self);
    u32 offset = (index << 2) & 0xFFFFFFFCu; u32 limit = gabi::load<u32>(base + 0x348u); u32 count = gabi::load<u32>(base + 0x36Cu + offset);
    if ((s32)count > (s32)limit) {
        return;
    }
    u32 table = gabi::load<u32>(base + offset + 0x360u);
    gabi::store<u32>(table + ((count << 2) & 0xFFFFFFFCu), value);
    u32 updatedCount = gabi::load<u32>(base + 0x36Cu + offset);
    gabi::store<u32>(base + 0x36Cu + offset, updatedCount + 1u);
}

VERIFY(0x026B4D84, appendIndexedValue_026B4D84);

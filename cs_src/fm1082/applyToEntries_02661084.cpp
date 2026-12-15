#include "paintsplash.h"

struct Entry02661084 {
    u8 _pad0x00[0x85];
    be<u8> mField0x85;
    u8 _pad0x86[0x02];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Entry02661084, mField0x85, 0x85);
PAINTSPLASH_OFFSET(Entry02661084, mField0x88, 0x88);

static void applyToEntries_02661084(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02661084, void, first, second, third);
    u32 list = gabi::call<u32>(0x02660FEC, first);
    for (u32 i = 0; i < 0x10; i++) {
        u32 item = gabi::call<u32>(0x021C7648, list, i);
        if (item == 0)
            continue;
        Entry02661084* entry = gabi::call<Entry02661084*>(0x021C888C, item);
        u32 word = entry->mField0x88.get();
        entry->mField0x85 = (u8)second, entry->mField0x88 = (word & 0xFFBFFFFFu) | ((third & 1u) << 22);
    }
}

VERIFY(0x02661084, applyToEntries_02661084);

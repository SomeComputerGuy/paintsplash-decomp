#include "paintsplash.h"

struct Entry0202A474 {
    u8 _pad0x0[0x18];
    be<u32> mId0x18;
};

struct Table0202A474 {
    u8 _pad0x0[0xE4];
    be<u32> mEntries0xE4;
    be<u32> mCount0xE8;
};

PAINTSPLASH_OFFSET(Entry0202A474, mId0x18, 0x18);
PAINTSPLASH_OFFSET(Table0202A474, mEntries0xE4, 0xE4);
PAINTSPLASH_OFFSET(Table0202A474, mCount0xE8, 0xE8);

static u32 findEntryById0202A474(Table0202A474* self, u32 argument, u32 id)
{
    PAINTSPLASH_FUNC(0x0202A474, u32, self, argument, id);
    u32 index = 0;
    while (index < self->mCount0xE8) {
        u32 entryAddress = gabi::load<u32>(self->mEntries0xE4 + index * 4u);
        if ((s32)gabi::call<s32>(0x020FB518, entryAddress + 8u, argument) != 0) {
            u32 entry = gabi::load<u32>(self->mEntries0xE4 + index * 4u);
            if (gabi::at<Entry0202A474>(entry)->mId0x18 == id) {
                return entry;
            }
        }
        ++index;
    }
    return 0;
}

VERIFY(0x0202A474, findEntryById0202A474);

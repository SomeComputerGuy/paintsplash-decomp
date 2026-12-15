#include "paintsplash.h"

struct Entry021BB074 {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
    u8 _pad0x124[0x200 - 0x124];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Entry021BB074, mFlags0x120, 0x120);
PAINTSPLASH_OFFSET(Entry021BB074, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Entry021BB074, mField0x204, 0x204);

static void clearEntryFlags_021BB074(u32 self)
{
    PAINTSPLASH_FUNC(0x021BB074, void, self);
    u32 array = self + 0x18u;
    for (u32 i = 0; i < 0x1Bu; i++) {
        u32 entry = gabi::load<u32>(array + i * 4u);
        if (entry == 0u) continue;
        u32 checked = gabi::call<u32>(0x021348B0, entry);
        Entry021BB074* entryPtr = gabi::at<Entry021BB074>(checked);
        if ((entryPtr->mFlags0x120 & 0x01000000u) == 0u) continue;
        entryPtr->mField0x200 = entryPtr->mField0x200 & 0xFFFFFFFFu; entryPtr->mField0x204 = entryPtr->mField0x204 & 0xFFFFFF7Fu;
    }
}

VERIFY(0x021BB074, clearEntryFlags_021BB074);

#include "paintsplash.h"

struct EntryArray021C7EB8 {
    u8 _pad0xA4[0xA4];
    be<u32> mEntries0xA4[16];
};

PAINTSPLASH_OFFSET(EntryArray021C7EB8, mEntries0xA4, 0xA4);

static void forEachNonNullEntryWithTwoArgs_021C7EB8(EntryArray021C7EB8* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x021C7EB8, void, self, arg2, arg3);
    for (u32 i = 0; i < 16; i++) {
        u32 entry = self->mEntries0xA4[i];
        if (entry != 0) {
            gabi::call<void>(0x021C8D6C, entry, arg2, arg3);
        }
    }
}

VERIFY(0x021C7EB8, forEachNonNullEntryWithTwoArgs_021C7EB8);

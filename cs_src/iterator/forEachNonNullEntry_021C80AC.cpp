#include "paintsplash.h"

struct EntryArray021C80AC {
    u8 _pad0xA4[0xA4];
    be<u32> mEntries0xA4[16];
};

PAINTSPLASH_OFFSET(EntryArray021C80AC, mEntries0xA4, 0xA4);

static void forEachNonNullEntry_021C80AC(EntryArray021C80AC* self)
{
    PAINTSPLASH_FUNC(0x021C80AC, void, self);
    for (u32 i = 0; i < 16; i++) {
        u32 entry = self->mEntries0xA4[i];
        if (entry != 0) {
            gabi::call<void>(0x021C8E48, entry);
        }
    }
}

VERIFY(0x021C80AC, forEachNonNullEntry_021C80AC);

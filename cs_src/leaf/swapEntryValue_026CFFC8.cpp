#include "paintsplash.h"

struct EntryOwner026CFFC8 {
    u8 _pad0x218[0x218];
    be<u32> mEntriesAddress0x218;
};

PAINTSPLASH_OFFSET(EntryOwner026CFFC8, mEntriesAddress0x218, 0x218);

static u32 swapEntryValue_026CFFC8(EntryOwner026CFFC8* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026CFFC8, u32, self, index, value);
    u32 entriesAddress = self->mEntriesAddress0x218;
    if (entriesAddress == 0u)
        return 0;
    u32 entryAddress = entriesAddress + 4u + (index << 2);
    u32 oldValue = gabi::load<u32>(entryAddress);
    gabi::store<u32>(entryAddress, value);
    return oldValue;
}

VERIFY(0x026CFFC8, swapEntryValue_026CFFC8);

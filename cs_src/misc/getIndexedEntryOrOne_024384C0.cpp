#include "paintsplash.h"

struct IndexedEntry024384C0 {
    u8 _pad0xC[0xC];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(IndexedEntry024384C0, mEntries, 0xC);

static u32 getIndexedEntryOrOne_024384C0(IndexedEntry024384C0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024384C0, u32, self, index);
    u32 byteOffset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entry = self->mEntries[byteOffset >> 2];
    if (entry == 0) {
        return 1u;
    }
    return gabi::call<u32>(0x0233A9A8, entry);
}

VERIFY(0x024384C0, getIndexedEntryOrOne_024384C0);

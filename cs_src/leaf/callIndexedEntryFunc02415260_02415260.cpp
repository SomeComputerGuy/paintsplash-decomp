#include "paintsplash.h"

struct EntryVtable02415260 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct IndexedEntry02415260 {
    u8 _pad0x1C[0x1C];
    gptr<EntryVtable02415260> mVtable0x1C;
};

PAINTSPLASH_OFFSET(EntryVtable02415260, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(IndexedEntry02415260, mVtable0x1C, 0x1C);

static u32 callIndexedEntryFunc02415260_02415260(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x02415260, u32, table, index);
    if (index != 1) {
        return table;
    }
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    IndexedEntry02415260* entry = *gabi::at<gptr<IndexedEntry02415260>>(table + offset);
    return gabi::call_ptr<u32>(entry->mVtable0x1C->mFunc0x24, entry, 0);
}

VERIFY(0x02415260, callIndexedEntryFunc02415260_02415260);

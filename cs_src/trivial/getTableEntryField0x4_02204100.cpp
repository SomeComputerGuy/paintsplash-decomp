#include "paintsplash.h"

struct TableEntry02204100 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct EntryTable02204100 {
    gptr<TableEntry02204100> mEntries[1];
};

static u32 getTableEntryField0x4_02204100(u32 index)
{
    PAINTSPLASH_FUNC(0x02204100, u32, index);
    return gabi::at<EntryTable02204100>(0x100B42C0u)->mEntries[index]->mField0x4;
}

VERIFY(0x02204100, getTableEntryField0x4_02204100);

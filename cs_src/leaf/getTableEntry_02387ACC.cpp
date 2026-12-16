#include "paintsplash.h"

struct Table02387ACC {
    u8 _pad0x1C[0x1C];
    be<u32> mEntries;
};

PAINTSPLASH_OFFSET(Table02387ACC, mEntries, 0x1C);

struct Entry02387ACC {
    gptr<Table02387ACC> mTable;
};

static u32 getTableEntry_02387ACC(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x02387ACC, u32, self, index);
    Entry02387ACC* entry = gabi::call<Entry02387ACC*>(0x023872E4, self);
    return entry->mTable->mEntries.get() + index * 0x18u;
}

VERIFY(0x02387ACC, getTableEntry_02387ACC);

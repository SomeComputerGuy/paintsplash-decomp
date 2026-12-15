#include "paintsplash.h"

struct Entry0214B6FC {
    u8 _pad0x24[0x24];
    be<u8> mCondA;
    be<u8> mCondB;
    u8 _pad0x26[2];
};

PAINTSPLASH_SIZE(Entry0214B6FC, 0x28);
PAINTSPLASH_OFFSET(Entry0214B6FC, mCondA, 0x24);
PAINTSPLASH_OFFSET(Entry0214B6FC, mCondB, 0x25);

struct Table0214B6FC {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Self0214B6FC {
    u8 _pad0x1[1];
    be<u8> mEnabled;
    be<u8> mCond2;
    u8 _pad0x3[1];
    gptr<Table0214B6FC> mTable;
    u8 _pad0x8[0x2F0 - 8];
    Entry0214B6FC mEntries[10];
};

PAINTSPLASH_OFFSET(Self0214B6FC, mTable, 4);
PAINTSPLASH_OFFSET(Self0214B6FC, mEntries, 0x2F0);

static void update0214B6FC(Self0214B6FC* self)
{
    PAINTSPLASH_FUNC(0x0214B6FC, void, self);
    if (self->mEnabled == 0) {
        return;
    }
    if (self->mCond2 == 0) {
        gabi::call_ptr<void>(self->mTable->mFunc0x34, self);
    }
    s32 remaining = 10;
    s32 index = 0;
    do {
        Entry0214B6FC* entry = &self->mEntries[index];
        if (entry->mCondA != 0 && entry->mCondB != 0) {
            gabi::call<void>(0x0214B4FC, self, index);
        }
        --remaining;
        ++index;
    } while (remaining != 0);
}

VERIFY(0x0214B6FC, update0214B6FC);

#include "paintsplash.h"

struct Obj02402E40 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x24[0x57B0 - 0x24];
    be<u32> mField0x57B0;
    be<u32> mField0x57B4;
    be<u32> mField0x57B8;
};

struct Record02402E40 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct Entry02402E40 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02402E40, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj02402E40, mField0x57B0, 0x57B0);
PAINTSPLASH_OFFSET(Obj02402E40, mField0x57B4, 0x57B4);
PAINTSPLASH_OFFSET(Obj02402E40, mField0x57B8, 0x57B8);
PAINTSPLASH_OFFSET(Record02402E40, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Record02402E40, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Record02402E40, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Entry02402E40, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Entry02402E40, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Entry02402E40, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Entry02402E40, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Entry02402E40, mField0x10, 0x10);

static void pushRecord_02402E40(Obj02402E40* self, u32 first, u32 second, Record02402E40* record)
{
    PAINTSPLASH_FUNC(0x02402E40, void, self, first, second, record);
    if (second == 0) return;
    if (first == 0) {
        first = self->mField0x20;
        if (first == 0) return;
    }
    u32 count = self->mField0x57B8;
    if (self->mField0x57B4 == count) return;
    {
        Entry02402E40* entry = gabi::at<Entry02402E40>(self->mField0x57B0 + count * 0x14);
        self->mField0x57B8 = count + 1, entry->mField0x00 = first, entry->mField0x04 = second, entry->mField0x08 = record->mField0x00, entry->mField0x0C = record->mField0x04, entry->mField0x10 = record->mField0x08;
    }
}

VERIFY(0x02402E40, pushRecord_02402E40);

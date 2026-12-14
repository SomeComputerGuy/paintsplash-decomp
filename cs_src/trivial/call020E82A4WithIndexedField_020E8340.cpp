#include "paintsplash.h"

struct IndexedField022E8340Entry {
    u8 _pad0xDC[0xDC];
    be<u32> mField0xDC;
};

PAINTSPLASH_OFFSET(IndexedField022E8340Entry, mField0xDC, 0xDC);

struct Object020E8340 {
    u8 _pad0x4A8[0x4A8];
    be<u32> mTable0x4A8;
};

PAINTSPLASH_OFFSET(Object020E8340, mTable0x4A8, 0x4A8);

static void call020E82A4WithIndexedField_020E8340(Object020E8340* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020E8340, void, self, index);
    u32 table = self->mTable0x4A8;
    u32 entry = gabi::load<u32>(table + (index << 2));
    u32 field = gabi::at<IndexedField022E8340Entry>(entry)->mField0xDC;
    gabi::call<void>(0x020E82A4, self, field, entry);
}

VERIFY(0x020E8340, call020E82A4WithIndexedField_020E8340);

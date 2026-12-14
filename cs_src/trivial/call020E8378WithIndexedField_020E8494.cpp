#include "paintsplash.h"

struct IndexedField020E8494Entry {
    u8 _pad0xDC[0xDC];
    be<u32> mField0xDC;
};

PAINTSPLASH_OFFSET(IndexedField020E8494Entry, mField0xDC, 0xDC);

struct Object020E8494 {
    u8 _pad0x4A8[0x4A8];
    be<u32> mTable0x4A8;
};

PAINTSPLASH_OFFSET(Object020E8494, mTable0x4A8, 0x4A8);

PAINTSPLASH_OPAQUE(Arg020E8494);

static void call020E8378WithIndexedField_020E8494(Object020E8494* self, Arg020E8494* arg, u32 index)
{
    PAINTSPLASH_FUNC(0x020E8494, void, self, arg, index);
    u32 table = self->mTable0x4A8;
    u32 entry = gabi::load<u32>(table + (index << 2));
    u32 field = gabi::at<IndexedField020E8494Entry>(entry)->mField0xDC;
    gabi::call<void>(0x020E8378, self, arg, field, entry);
}

VERIFY(0x020E8494, call020E8378WithIndexedField_020E8494);

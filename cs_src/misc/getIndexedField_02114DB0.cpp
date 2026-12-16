#include "paintsplash.h"

struct IndexedBase02114DB0 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(IndexedBase02114DB0, mField0x30, 0x30);

static u32 getIndexedField02114DB0(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x02114DB0, u32, self, index);
    u32 base = gabi::call<u32>(0x02414A40, self);
    return gabi::at<IndexedBase02114DB0>(base)->mField0x30 + ((index << 4) & 0xFFFFFFF0u);
}

VERIFY(0x02114DB0, getIndexedField02114DB0);

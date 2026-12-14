#include "paintsplash.h"

struct Container0217D130 {
    u8 _opaque;
};

struct IndexedElem0217D130 {
    u8 _pad0x30C[0x30C];
    be<u32> mField0x30C;
};

PAINTSPLASH_OFFSET(IndexedElem0217D130, mField0x30C, 0x30C);

static u32 testIndexedField0x30CIsOne_0217D130(Container0217D130* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0217D130, u32, self, index);
    u32 value = gabi::at<IndexedElem0217D130>(gabi::ea(self) + 0x260u + index * 0x318u)->mField0x30C;
    return value == 1u ? 1u : 0u;
}

VERIFY(0x0217D130, testIndexedField0x30CIsOne_0217D130);

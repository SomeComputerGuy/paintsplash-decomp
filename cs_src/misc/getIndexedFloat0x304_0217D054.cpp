#include "paintsplash.h"

struct Container0217D054 {
    u8 _opaque;
};

struct IndexedElem0217D054 {
    u8 _pad0x304[0x304];
    be<f32> mField0x304;
};

PAINTSPLASH_OFFSET(IndexedElem0217D054, mField0x304, 0x304);

static f32 getIndexedFloat0x304_0217D054(Container0217D054* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0217D054, f32, self, index);
    return gabi::at<IndexedElem0217D054>(gabi::ea(self) + 0x260u + index * 0x318u)->mField0x304.get();
}

VERIFY(0x0217D054, getIndexedFloat0x304_0217D054);

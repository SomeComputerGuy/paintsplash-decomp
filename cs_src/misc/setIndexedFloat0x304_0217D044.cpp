#include "paintsplash.h"

struct Container0217D044 {
    u8 _opaque;
};

struct IndexedElem0217D044 {
    u8 _pad0x304[0x304];
    be<f32> mField0x304;
};

PAINTSPLASH_OFFSET(IndexedElem0217D044, mField0x304, 0x304);

static void setIndexedFloat0x304_0217D044(Container0217D044* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x0217D044, void, self, index, value);
    gabi::at<IndexedElem0217D044>(gabi::ea(self) + 0x260u + index * 0x318u)->mField0x304 = value;
}

VERIFY(0x0217D044, setIndexedFloat0x304_0217D044);

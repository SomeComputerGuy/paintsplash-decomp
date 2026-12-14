#include "paintsplash.h"

struct Container0217D14C {
    u8 _opaque;
};

struct IndexedElem0217D14C {
    u8 _pad0x314[0x314];
    be<u32> mField0x314;
};

PAINTSPLASH_OFFSET(IndexedElem0217D14C, mField0x314, 0x314);

static void setIndexedField0x314_0217D14C(Container0217D14C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0217D14C, void, self, index, value);
    gabi::at<IndexedElem0217D14C>(gabi::ea(self) + 0x260u + index * 0x318u)->mField0x314 = value;
}

VERIFY(0x0217D14C, setIndexedField0x314_0217D14C);

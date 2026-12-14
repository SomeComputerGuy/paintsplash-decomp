#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0216684C);

struct Element0216684C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Element0216684C, mField0x18, 0x18);

static u32 testIndexedField0x18NonZero_0216684C(Object0216684C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0216684C, u32, self, index);
    Element0216684C* element = gabi::at<Element0216684C>(gabi::ea(self) + (index << 2));
    return element->mField0x18 != 0u ? 1u : 0u;
}

VERIFY(0x0216684C, testIndexedField0x18NonZero_0216684C);

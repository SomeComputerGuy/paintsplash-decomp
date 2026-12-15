#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02653758);

struct Element02653758 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Element02653758, mValue, 0x0);

static u32 getElement0xCCForIndex_02653758(Object02653758* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02653758, u32, base, index);
    if (static_cast<s32>(index) < 0 || index >= 33u) return 0u;
    Element02653758* elements = gabi::at<Element02653758>(gabi::ea(base) + 0xCCu);
    return elements[index].mValue;
}

VERIFY(0x02653758, getElement0xCCForIndex_02653758);

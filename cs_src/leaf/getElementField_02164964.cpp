#include "paintsplash.h"

struct Element02164964 {
    u8 _pad0x10C[0x10C];
    be<u8> mField0x10C;
};

PAINTSPLASH_OFFSET(Element02164964, mField0x10C, 0x10C);

static u32 getElementField02164964(u32 base, s32 index)
{
    PAINTSPLASH_FUNC(0x02164964, u32, base, index);
    if (index == -1) return 0;
    u32 element = base + 0x1B8u + (u32)index * 0x130u;
    if (gabi::call<u32>(0x0215F71Cu, element) == 0u) return 0;
    return gabi::at<Element02164964>(element)->mField0x10C.get();
}

VERIFY(0x02164964, getElementField02164964);

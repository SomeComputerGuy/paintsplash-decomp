#include "paintsplash.h"

struct Element0217CE3C {
    u8 _pad0x568[0x568];
    be<u32> mField0x568;
};

PAINTSPLASH_OFFSET(Element0217CE3C, mField0x568, 0x568);

static void setElementField0x568_0217CE3C(u8* base, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0217CE3C, void, base, index, value);
    gabi::at<Element0217CE3C>(gabi::ea(base) + index * 0x318u)->mField0x568 = value;
}

VERIFY(0x0217CE3C, setElementField0x568_0217CE3C);

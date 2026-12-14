#include "paintsplash.h"

struct Element0217CFDC {
    u8 _pad0x544[0x544];
    be<f32> mField0x544;
};

PAINTSPLASH_OFFSET(Element0217CFDC, mField0x544, 0x544);

static void setElementField0x544_0217CFDC(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x0217CFDC, void, base, index, value);
    gabi::at<Element0217CFDC>(gabi::ea(base) + index * 0x318u)->mField0x544 = value;
}

VERIFY(0x0217CFDC, setElementField0x544_0217CFDC);

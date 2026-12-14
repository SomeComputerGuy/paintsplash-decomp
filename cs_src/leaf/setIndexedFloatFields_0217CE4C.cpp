#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0217CE4C);

struct Element0217CE4C {
    u8 _pad0x520[0x520];
    be<f32> mField0x520;
    be<f32> mField0x524;
    be<f32> mField0x528;
};

PAINTSPLASH_OFFSET(Element0217CE4C, mField0x520, 0x520);
PAINTSPLASH_OFFSET(Element0217CE4C, mField0x524, 0x524);
PAINTSPLASH_OFFSET(Element0217CE4C, mField0x528, 0x528);

static void setIndexedFloatFields_0217CE4C(Object0217CE4C* self, u32 index, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x0217CE4C, void, self, index, value1, value2, value3);
    Element0217CE4C* element = gabi::at<Element0217CE4C>(gabi::ea(self) + index * 0x318u);
    element->mField0x520 = value1; element->mField0x524 = value2; element->mField0x528 = value3;
}

VERIFY(0x0217CE4C, setIndexedFloatFields_0217CE4C);

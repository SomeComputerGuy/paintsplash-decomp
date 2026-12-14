#include "paintsplash.h"

struct Element02704D2C {
    u8 _pad0xA0[0xA0];
    be<f32> mField0xA0;
};

PAINTSPLASH_OFFSET(Element02704D2C, mField0xA0, 0xA0);

static void setElementFloatField0xA0_02704D2C(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02704D2C, void, base, index, value);
    gabi::at<Element02704D2C>(gabi::ea(base) + index * 0x50u)->mField0xA0 = value;
}

VERIFY(0x02704D2C, setElementFloatField0xA0_02704D2C);

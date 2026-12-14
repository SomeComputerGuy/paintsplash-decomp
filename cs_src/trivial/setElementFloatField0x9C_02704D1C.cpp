#include "paintsplash.h"

struct Element02704D1C {
    u8 _pad0x9C[0x9C];
    be<f32> mField0x9C;
};

PAINTSPLASH_OFFSET(Element02704D1C, mField0x9C, 0x9C);

static void setElementFloatField0x9C_02704D1C(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02704D1C, void, base, index, value);
    gabi::at<Element02704D1C>(gabi::ea(base) + index * 0x50u)->mField0x9C = value;
}

VERIFY(0x02704D1C, setElementFloatField0x9C_02704D1C);

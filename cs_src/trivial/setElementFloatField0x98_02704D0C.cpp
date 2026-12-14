#include "paintsplash.h"

struct Element02704D0C {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

PAINTSPLASH_OFFSET(Element02704D0C, mField0x98, 0x98);

static void setElementFloatField0x98_02704D0C(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02704D0C, void, base, index, value);
    gabi::at<Element02704D0C>(gabi::ea(base) + index * 0x50u)->mField0x98 = value;
}

VERIFY(0x02704D0C, setElementFloatField0x98_02704D0C);

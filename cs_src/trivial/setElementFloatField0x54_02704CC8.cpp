#include "paintsplash.h"

struct Element02704CC8 {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
};

PAINTSPLASH_OFFSET(Element02704CC8, mField0x54, 0x54);

static void setElementFloatField0x54_02704CC8(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02704CC8, void, base, index, value);
    gabi::at<Element02704CC8>(gabi::ea(base) + index * 4u)->mField0x54 = value;
}

VERIFY(0x02704CC8, setElementFloatField0x54_02704CC8);

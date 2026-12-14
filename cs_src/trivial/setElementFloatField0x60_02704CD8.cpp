#include "paintsplash.h"

struct Element02704CD8 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

PAINTSPLASH_OFFSET(Element02704CD8, mField0x60, 0x60);

static void setElementFloatField0x60_02704CD8(u8* base, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02704CD8, void, base, index, value);
    gabi::at<Element02704CD8>(gabi::ea(base) + index * 0x50u)->mField0x60 = value;
}

VERIFY(0x02704CD8, setElementFloatField0x60_02704CD8);

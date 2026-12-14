#include "paintsplash.h"

struct StaticFloatSlot022B03F8 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022B03F8, mValue, 0);

static void copyGlobalFloat_022B03F8()
{
    PAINTSPLASH_FUNC(0x022B03F8, void);
    f32 value = gabi::at<StaticFloatSlot022B03F8>(0x1002E360)->mValue;
    gabi::at<StaticFloatSlot022B03F8>(0x10126250)->mValue = value;
}

VERIFY(0x022B03F8, copyGlobalFloat_022B03F8);

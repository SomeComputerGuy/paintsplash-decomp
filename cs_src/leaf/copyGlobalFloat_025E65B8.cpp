#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_025E65B8()
{
    PAINTSPLASH_FUNC(0x025E65B8, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008A2F8u)->mValue;
    gabi::at<StaticFloatSlot>(0x1016669Cu)->mValue = value;
}

VERIFY(0x025E65B8, copyGlobalFloat_025E65B8);

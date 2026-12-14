#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_025FDCE4()
{
    PAINTSPLASH_FUNC(0x025FDCE4, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008CDF8u)->mValue;
    gabi::at<StaticFloatSlot>(0x10166930u)->mValue = value;
}

VERIFY(0x025FDCE4, copyGlobalFloat_025FDCE4);

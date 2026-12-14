#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_022AB7CC()
{
    PAINTSPLASH_FUNC(0x022AB7CC, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002DA28)->mValue;
    gabi::at<StaticFloatSlot>(0x10126248)->mValue = value;
}

VERIFY(0x022AB7CC, copyGlobalFloat_022AB7CC);

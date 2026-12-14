#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_022947B8()
{
    PAINTSPLASH_FUNC(0x022947B8, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002B390)->mValue;
    gabi::at<StaticFloatSlot>(0x10126208)->mValue = value;
}

VERIFY(0x022947B8, copyGlobalFloat_022947B8);

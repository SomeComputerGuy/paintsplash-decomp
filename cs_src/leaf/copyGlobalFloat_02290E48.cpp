#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02290E48()
{
    PAINTSPLASH_FUNC(0x02290E48, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002B384)->mValue;
    gabi::at<StaticFloatSlot>(0x10126130)->mValue = value;
}

VERIFY(0x02290E48, copyGlobalFloat_02290E48);

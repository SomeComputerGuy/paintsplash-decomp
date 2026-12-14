#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_0228CA9C()
{
    PAINTSPLASH_FUNC(0x0228CA9C, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002B214)->mValue;
    gabi::at<StaticFloatSlot>(0x1012612C)->mValue = value;
}

VERIFY(0x0228CA9C, copyGlobalFloat_0228CA9C);

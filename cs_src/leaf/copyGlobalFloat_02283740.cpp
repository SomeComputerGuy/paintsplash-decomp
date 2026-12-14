#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02283740()
{
    PAINTSPLASH_FUNC(0x02283740, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002AD24u)->mValue;
    gabi::at<StaticFloatSlot>(0x10126054u)->mValue = value;
}

VERIFY(0x02283740, copyGlobalFloat_02283740);

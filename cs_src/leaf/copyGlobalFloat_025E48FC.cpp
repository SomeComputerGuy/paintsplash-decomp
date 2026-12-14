#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_025E48FC()
{
    PAINTSPLASH_FUNC(0x025E48FC, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008A2DCu)->mValue;
    gabi::at<StaticFloatSlot>(0x10166698u)->mValue = value;
}

VERIFY(0x025E48FC, copyGlobalFloat_025E48FC);

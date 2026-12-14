#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02609B70()
{
    PAINTSPLASH_FUNC(0x02609B70, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008D380u)->mValue;
    gabi::at<StaticFloatSlot>(0x10166978u)->mValue = value;
}

VERIFY(0x02609B70, copyGlobalFloat_02609B70);

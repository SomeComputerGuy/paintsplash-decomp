#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02600B24()
{
    PAINTSPLASH_FUNC(0x02600B24, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008CF2Cu)->mValue;
    gabi::at<StaticFloatSlot>(0x10166934u)->mValue = value;
}

VERIFY(0x02600B24, copyGlobalFloat_02600B24);

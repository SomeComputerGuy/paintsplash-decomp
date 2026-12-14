#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02280EC8()
{
    PAINTSPLASH_FUNC(0x02280EC8, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002ACE0u)->mValue;
    gabi::at<StaticFloatSlot>(0x10126050u)->mValue = value;
}

VERIFY(0x02280EC8, copyGlobalFloat_02280EC8);

#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02286B0C()
{
    PAINTSPLASH_FUNC(0x02286B0C, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002AE34u)->mValue;
    gabi::at<StaticFloatSlot>(0x10126058u)->mValue = value;
}

VERIFY(0x02286B0C, copyGlobalFloat_02286B0C);

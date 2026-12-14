#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02272238()
{
    PAINTSPLASH_FUNC(0x02272238, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002ABA4u)->mValue;
    gabi::at<StaticFloatSlot>(0x10125FF4u)->mValue = value;
}

VERIFY(0x02272238, copyGlobalFloat_02272238);

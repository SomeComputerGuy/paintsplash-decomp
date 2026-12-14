#include "paintsplash.h"

struct StaticFloatSlot025DB884 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot025DB884, mValue, 0);

static void copyGlobalFloat_025DB884()
{
    PAINTSPLASH_FUNC(0x025DB884, void);
    f32 value = gabi::at<StaticFloatSlot025DB884>(0x100887CC)->mValue;
    gabi::at<StaticFloatSlot025DB884>(0x10166410)->mValue = value;
}

VERIFY(0x025DB884, copyGlobalFloat_025DB884);

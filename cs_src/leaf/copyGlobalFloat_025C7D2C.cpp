#include "paintsplash.h"

struct StaticFloatSlot025C7D2C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot025C7D2C, mValue, 0);

static void copyGlobalFloat_025C7D2C()
{
    PAINTSPLASH_FUNC(0x025C7D2C, void);
    f32 value = gabi::at<StaticFloatSlot025C7D2C>(0x1009D364)->mValue;
    gabi::at<StaticFloatSlot025C7D2C>(0x10165D38)->mValue = value;
}

VERIFY(0x025C7D2C, copyGlobalFloat_025C7D2C);

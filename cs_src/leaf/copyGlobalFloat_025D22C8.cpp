#include "paintsplash.h"

struct StaticFloatSlot025D22C8 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot025D22C8, mValue, 0);

static void copyGlobalFloat_025D22C8()
{
    PAINTSPLASH_FUNC(0x025D22C8, void);
    f32 value = gabi::at<StaticFloatSlot025D22C8>(0x1008828C)->mValue;
    gabi::at<StaticFloatSlot025D22C8>(0x1016640C)->mValue = value;
}

VERIFY(0x025D22C8, copyGlobalFloat_025D22C8);

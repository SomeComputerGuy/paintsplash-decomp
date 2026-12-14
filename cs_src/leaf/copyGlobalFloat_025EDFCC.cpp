#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_025EDFCC()
{
    PAINTSPLASH_FUNC(0x025EDFCC, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1008B66Cu)->mValue;
    gabi::at<StaticFloatSlot>(0x1016692Cu)->mValue = value;
}

VERIFY(0x025EDFCC, copyGlobalFloat_025EDFCC);

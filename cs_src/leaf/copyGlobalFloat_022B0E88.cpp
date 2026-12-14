#include "paintsplash.h"

struct StaticFloatSlot022B0E88 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022B0E88, mValue, 0);

static void copyGlobalFloat_022B0E88()
{
    PAINTSPLASH_FUNC(0x022B0E88, void);
    f32 value = gabi::at<StaticFloatSlot022B0E88>(0x1002E5A0)->mValue;
    gabi::at<StaticFloatSlot022B0E88>(0x10126254)->mValue = value;
}

VERIFY(0x022B0E88, copyGlobalFloat_022B0E88);

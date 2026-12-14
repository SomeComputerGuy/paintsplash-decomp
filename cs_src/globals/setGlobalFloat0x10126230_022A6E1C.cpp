#include "paintsplash.h"

struct StaticFloatSlot022A6E1C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022A6E1C, mValue, 0);

static void setGlobalFloat0x10126230_022A6E1C()
{
    PAINTSPLASH_FUNC(0x022A6E1C, void);
    gabi::at<StaticFloatSlot022A6E1C>(0x10126230u)->mValue = gabi::load<f32>(0x1002D0F8u);
}

VERIFY(0x022A6E1C, setGlobalFloat0x10126230_022A6E1C);

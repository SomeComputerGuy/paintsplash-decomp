#include "paintsplash.h"

struct StaticFloatSlot022A5674 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022A5674, mValue, 0);

static void setGlobalFloat0x1012622C_022A5674()
{
    PAINTSPLASH_FUNC(0x022A5674, void);
    gabi::at<StaticFloatSlot022A5674>(0x1012622Cu)->mValue = gabi::load<f32>(0x1002CC90u);
}

VERIFY(0x022A5674, setGlobalFloat0x1012622C_022A5674);

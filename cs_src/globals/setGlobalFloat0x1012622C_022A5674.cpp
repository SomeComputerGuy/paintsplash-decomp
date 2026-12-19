#include "paintsplash.h"
#include "g_globals.h"

struct StaticFloatSlot022A5674 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022A5674, mValue, 0);

static void setGlobalFloat0x1012622C_022A5674()
{
    PAINTSPLASH_FUNC(0x022A5674, void);
    gabi::at<StaticFloatSlot022A5674>(0x1012622Cu)->mValue = g_1002CC90.get();
}

VERIFY(0x022A5674, setGlobalFloat0x1012622C_022A5674);

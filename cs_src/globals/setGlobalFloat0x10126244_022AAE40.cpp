#include "paintsplash.h"
#include "g_globals.h"

struct StaticFloatSlot022AAE40 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022AAE40, mValue, 0);

static void setGlobalFloat0x10126244_022AAE40()
{
    PAINTSPLASH_FUNC(0x022AAE40, void);
    gabi::at<StaticFloatSlot022AAE40>(0x10126244u)->mValue = g_1002D9AC.get();
}

VERIFY(0x022AAE40, setGlobalFloat0x10126244_022AAE40);

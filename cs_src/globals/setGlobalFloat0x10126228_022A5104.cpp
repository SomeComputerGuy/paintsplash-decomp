#include "paintsplash.h"
#include "g_globals.h"

struct StaticFloatSlot022A5104 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022A5104, mValue, 0);

static void setGlobalFloat0x10126228_022A5104()
{
    PAINTSPLASH_FUNC(0x022A5104, void);
    gabi::at<StaticFloatSlot022A5104>(0x10126228u)->mValue = g_1002CBC8.get();
}

VERIFY(0x022A5104, setGlobalFloat0x10126228_022A5104);

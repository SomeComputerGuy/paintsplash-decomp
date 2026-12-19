#include "paintsplash.h"
#include "g_globals.h"

struct StaticFloatSlot022A4644 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022A4644, mValue, 0);

static void setGlobalFloat0x10126224_022A4644()
{
    PAINTSPLASH_FUNC(0x022A4644, void);
    gabi::at<StaticFloatSlot022A4644>(0x10126224u)->mValue = g_1002CA5C.get();
}

VERIFY(0x022A4644, setGlobalFloat0x10126224_022A4644);

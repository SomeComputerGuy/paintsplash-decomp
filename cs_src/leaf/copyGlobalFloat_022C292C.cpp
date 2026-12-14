#include "paintsplash.h"

struct StaticFloatSlot022C292C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022C292C, mValue, 0);

static void copyGlobalFloat_022C292C()
{
    PAINTSPLASH_FUNC(0x022C292C, void);
    f32 value = gabi::at<StaticFloatSlot022C292C>(0x10030D6C)->mValue;
    gabi::at<StaticFloatSlot022C292C>(0x1012626C)->mValue = value;
}

VERIFY(0x022C292C, copyGlobalFloat_022C292C);

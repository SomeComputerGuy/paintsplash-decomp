#include "paintsplash.h"

struct StaticFloatSlot022AD57C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022AD57C, mValue, 0);

static void copyGlobalFloat_022AD57C()
{
    PAINTSPLASH_FUNC(0x022AD57C, void);
    f32 value = gabi::at<StaticFloatSlot022AD57C>(0x1002DE14)->mValue;
    gabi::at<StaticFloatSlot022AD57C>(0x1012624C)->mValue = value;
}

VERIFY(0x022AD57C, copyGlobalFloat_022AD57C);

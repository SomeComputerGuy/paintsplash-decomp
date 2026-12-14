#include "paintsplash.h"

struct FloatSlot0259D72C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot0259D72C, mValue, 0);

static void copyGlobalFloat_0259D72C()
{
    PAINTSPLASH_FUNC(0x0259D72C, void);
    f32 value = gabi::at<FloatSlot0259D72C>(0x1009D364u)->mValue;
    gabi::at<FloatSlot0259D72C>(0x101638A8u)->mValue = value;
}

VERIFY(0x0259D72C, copyGlobalFloat_0259D72C);

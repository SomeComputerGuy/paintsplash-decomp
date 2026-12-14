#include "paintsplash.h"

struct StaticFloatSlot022BFDB0 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot022BFDB0, mValue, 0);

static void copyGlobalFloat_022BFDB0()
{
    PAINTSPLASH_FUNC(0x022BFDB0, void);
    f32 value = gabi::at<StaticFloatSlot022BFDB0>(0x10030A74)->mValue;
    gabi::at<StaticFloatSlot022BFDB0>(0x10126268)->mValue = value;
}

VERIFY(0x022BFDB0, copyGlobalFloat_022BFDB0);

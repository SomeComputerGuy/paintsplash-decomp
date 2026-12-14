#include "paintsplash.h"

struct StaticFloatSlot025BFC10 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot025BFC10, mValue, 0);

static void copyGlobalFloat_025BFC10()
{
    PAINTSPLASH_FUNC(0x025BFC10, void);
    f32 value = gabi::at<StaticFloatSlot025BFC10>(0x10087CA0)->mValue;
    gabi::at<StaticFloatSlot025BFC10>(0x10165D34)->mValue = value;
}

VERIFY(0x025BFC10, copyGlobalFloat_025BFC10);

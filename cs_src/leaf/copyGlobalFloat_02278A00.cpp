#include "paintsplash.h"

struct StaticFloatSlot {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot, mValue, 0);

static void copyGlobalFloat_02278A00()
{
    PAINTSPLASH_FUNC(0x02278A00, void);
    f32 value = gabi::at<StaticFloatSlot>(0x1002AC10u)->mValue;
    gabi::at<StaticFloatSlot>(0x10125FFCu)->mValue = value;
}

VERIFY(0x02278A00, copyGlobalFloat_02278A00);

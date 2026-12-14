#include "paintsplash.h"

struct GlobalFloatSlot02309A68 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot02309A68, mValue, 0);

static void copyGlobalFloat_02309A68()
{
    PAINTSPLASH_FUNC(0x02309A68, void);
    f32 value = gabi::at<GlobalFloatSlot02309A68>(0x10035ED0u)->mValue;
    gabi::at<GlobalFloatSlot02309A68>(0x10129CD0u)->mValue = value;
}

VERIFY(0x02309A68, copyGlobalFloat_02309A68);

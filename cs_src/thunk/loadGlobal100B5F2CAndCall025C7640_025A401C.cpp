#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C7640_025A401C(f32 value)
{
    PAINTSPLASH_FUNC(0x025A401C, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C7640, instance, value);
}

VERIFY(0x025A401C, loadGlobal100B5F2CAndCall025C7640_025A401C);

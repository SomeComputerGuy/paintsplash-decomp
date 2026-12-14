#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C780C_025A4040(f32 value)
{
    PAINTSPLASH_FUNC(0x025A4040, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C780C, instance, value);
}

VERIFY(0x025A4040, loadGlobal100B5F2CAndCall025C780C_025A4040);

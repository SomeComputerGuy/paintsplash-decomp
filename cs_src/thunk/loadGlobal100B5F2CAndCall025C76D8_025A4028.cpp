#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C76D8_025A4028(f32 value)
{
    PAINTSPLASH_FUNC(0x025A4028, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C76D8, instance, value);
}

VERIFY(0x025A4028, loadGlobal100B5F2CAndCall025C76D8_025A4028);

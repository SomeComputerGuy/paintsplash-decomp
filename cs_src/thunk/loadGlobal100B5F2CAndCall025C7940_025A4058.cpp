#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C7940_025A4058(f32 value)
{
    PAINTSPLASH_FUNC(0x025A4058, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C7940, instance, value);
}

VERIFY(0x025A4058, loadGlobal100B5F2CAndCall025C7940_025A4058);

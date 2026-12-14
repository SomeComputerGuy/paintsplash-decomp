#include "paintsplash.h"

static u32 loadGlobal100B5F60AndCall0243C1F0_021EDAD0()
{
    PAINTSPLASH_FUNC(0x021EDAD0, u32);
    u32 linked = *gabi::at<be<u32>>(0x100B5F60u);
    u32 value = *gabi::at<be<u32>>(linked);
    return gabi::call<u32>(0x0243C1F0, value);
}

VERIFY(0x021EDAD0, loadGlobal100B5F60AndCall0243C1F0_021EDAD0);

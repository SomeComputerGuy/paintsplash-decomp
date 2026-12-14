#include "paintsplash.h"

static u32 loadGlobal100B5F54AndCall021EFA94_021EFAD0(u32 arg)
{
    PAINTSPLASH_FUNC(0x021EFAD0, u32, arg);
    u32 value = *gabi::at<be<u32>>(0x100B5F54u);
    return gabi::call<u32>(0x021EFA94, value, arg);
}

VERIFY(0x021EFAD0, loadGlobal100B5F54AndCall021EFA94_021EFAD0);

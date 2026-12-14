#include "paintsplash.h"

static u32 loadGlobal100B5F54AndCall021EFB3C_021EFB78(u32 arg)
{
    PAINTSPLASH_FUNC(0x021EFB78, u32, arg);
    u32 value = *gabi::at<be<u32>>(0x100B5F54u);
    return gabi::call<u32>(0x021EFB3C, value, arg);
}

VERIFY(0x021EFB78, loadGlobal100B5F54AndCall021EFB3C_021EFB78);

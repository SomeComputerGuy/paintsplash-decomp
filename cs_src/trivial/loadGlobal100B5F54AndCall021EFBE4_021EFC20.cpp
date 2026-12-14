#include "paintsplash.h"

static u32 loadGlobal100B5F54AndCall021EFBE4_021EFC20(u32 arg)
{
    PAINTSPLASH_FUNC(0x021EFC20, u32, arg);
    u32 value = *gabi::at<be<u32>>(0x100B5F54u);
    return gabi::call<u32>(0x021EFBE4, value, arg);
}

VERIFY(0x021EFC20, loadGlobal100B5F54AndCall021EFBE4_021EFC20);

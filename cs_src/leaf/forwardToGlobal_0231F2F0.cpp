#include "paintsplash.h"

static u32 forwardToGlobal_0231F2F0(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0231F2F0, u32, self, arg4);
    return gabi::call<u32>(0x023DF598, gabi::at<be<u32>>(0x100B5EE8u)[0].get(), arg4);
}

VERIFY(0x0231F2F0, forwardToGlobal_0231F2F0);

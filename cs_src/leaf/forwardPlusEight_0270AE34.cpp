#include "paintsplash.h"

static void forwardPlusEight_0270AE34(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0270AE34, void, arg3, arg4, arg5, arg6);
    gabi::call<void>(0x0270D5F8, arg3 + 8u, arg4, arg5, arg6);
}

VERIFY(0x0270AE34, forwardPlusEight_0270AE34);

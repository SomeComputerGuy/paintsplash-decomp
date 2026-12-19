#include "paintsplash.h"
#include "g_globals.h"


static void callGlobalMaybeFollowUp_022AAFC0(u32 argR3)
{
    PAINTSPLASH_FUNC(0x022AAFC0, void, argR3);
    u32 result = gabi::call<u32>(0x022A4BB8, g_100B5F24.get(), argR3);
    if (result == 0u) {
        return;
    }
    gabi::call<void>(0x022AEA38, result);
}

VERIFY(0x022AAFC0, callGlobalMaybeFollowUp_022AAFC0);

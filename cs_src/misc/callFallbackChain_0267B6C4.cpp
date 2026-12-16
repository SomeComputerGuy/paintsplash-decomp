#include "paintsplash.h"

static s32 callFallbackChain_0267B6C4(u32 arg)
{
    PAINTSPLASH_FUNC(0x0267B6C4, s32, arg);
    s32 result = gabi::call<s32>(0x0267B650, arg);
    if (result != 0) {
        return gabi::call_ptr<s32>(*gabi::at<be<u32>>(0x10166C20u), result);
    }
    result = gabi::call<s32>(0x0267B660, result);
    if (result == 0) {
        return result;
    }
    return gabi::call_ptr<s32>(*gabi::at<be<u32>>(0x10166C20u), result);
}

VERIFY(0x0267B6C4, callFallbackChain_0267B6C4);

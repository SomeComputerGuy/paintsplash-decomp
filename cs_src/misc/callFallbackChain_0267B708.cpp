#include "paintsplash.h"

static s32 callFallbackChain_0267B708(u32 arg)
{
    PAINTSPLASH_FUNC(0x0267B708, s32, arg);
    s32 result = gabi::call<s32>(0x0267B650, arg);
    if (result != 0) {
        return gabi::call_ptr<s32>(*gabi::at<be<u32>>(0x10166C1Cu), result);
    }
    result = gabi::call<s32>(0x0267B660, result);
    if (result == 0) {
        return result;
    }
    return gabi::call_ptr<s32>(*gabi::at<be<u32>>(0x10166C1Cu), result);
}

VERIFY(0x0267B708, callFallbackChain_0267B708);

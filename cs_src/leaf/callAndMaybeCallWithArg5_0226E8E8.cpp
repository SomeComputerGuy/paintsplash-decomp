#include "paintsplash.h"

static void callAndMaybeCallWithArg5_0226E8E8(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0226E8E8, void, arg3, arg4, arg5);
    u32 result = gabi::call<u32>(0x0226E8C8, arg3, arg4, arg5);
    if (result != 0u) {
        gabi::call<void>(0x0226CBE8, result, arg5);
    }
}

VERIFY(0x0226E8E8, callAndMaybeCallWithArg5_0226E8E8);

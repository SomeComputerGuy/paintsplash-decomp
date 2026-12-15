#include "paintsplash.h"

static u32 callLocked_026E35F0(u32 self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026E35F0, u32, self, arg2, arg3, arg4);
    u32 mutex = self + 0x4u;
    gabi::call<void>(0xC0004708, mutex);
    u32 result = gabi::call<u32>(0x026E3538, self + 0x34u, arg2, arg3, arg4);
    gabi::call<void>(0xC00047B0, mutex);
    return result;
}

VERIFY(0x026E35F0, callLocked_026E35F0);

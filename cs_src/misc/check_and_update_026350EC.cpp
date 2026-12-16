#include "paintsplash.h"

static u32 checkAndUpdate_026350EC(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026350EC, u32, first, second, third);
    s32 result = gabi::call<s32>(0x02630598, first, second);
    if (result != 0) {
        return gabi::call<u32>(0x023778F4, (u32)result, third);
    }
    return (u32)result;
}

VERIFY(0x026350EC, checkAndUpdate_026350EC);

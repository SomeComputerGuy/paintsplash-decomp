#include "paintsplash.h"

static u32 allocateAndZeroLockedBuffer_0274A0C0(u32 argCount, u32 argSize)
{
    PAINTSPLASH_FUNC(0x0274A0C0, u32, argCount, argSize);
    u32 lockContext = gabi::call<u32>(0x0274E528);
    u32 size = lockContext * argSize;
    gabi::call<void>(0xC0004820u, lockContext);
    u32 result = gabi::call<u32>(0x02749F3C, size);
    gabi::call<void>(0xC0004828u, result);
    if (result != 0)
        gabi::call<u32>(0xC0004898u, result, 0u, size);
    return gabi::call<u32>(0x0274E53C, result);
}

VERIFY(0x0274A0C0, allocateAndZeroLockedBuffer_0274A0C0);

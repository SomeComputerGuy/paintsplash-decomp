#include "paintsplash.h"

static u32 registerIfPresent_0237ADE0(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x0237ADE0, u32, selfAddress);
    u32 subAddress = selfAddress + 0xD8u;
    u32 object = gabi::call<u32>(0x02414A40, subAddress);
    if (object != 0)
        return object;
    u32 result = gabi::call<u32>(0x02413E40, 0x2Cu, 4u, 0x6C697665u);
    if (result != 0)
        result = gabi::call<u32>(0x0238FCB8, result, selfAddress, 5u);
    gabi::call<void>(0x0237A164, selfAddress, result);
    gabi::call<void>(0x02414A6C, subAddress);
    u32 locked = gabi::call<u32>(0x02414A40, subAddress);
    return gabi::call<u32>(0x023778A0, locked, 0x1003BAE4u);
}

VERIFY(0x0237ADE0, registerIfPresent_0237ADE0);

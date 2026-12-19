#include "paintsplash.h"
#include "g_globals.h"

static u32 lookupThenCall024114A0_023E113C(u32 unused, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E113C, u32, unused, arg4);
    u32 result = gabi::call<u32>(0x023FF0DCu, g_100B59F8.get(), arg4, 1u);
    if (result) {
        result = gabi::call<u32>(0x024114A0u, result);
    }
    return result;
}

VERIFY(0x023E113C, lookupThenCall024114A0_023E113C);

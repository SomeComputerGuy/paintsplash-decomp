#include "paintsplash.h"

static void callWithGlobal_023E1014(u32 unused, u32 middle, u32 argument)
{
    PAINTSPLASH_FUNC(0x023E1014, void, unused, middle, argument);
    u32 result = gabi::call<u32>(0x023FF0DCu, gabi::load<u32>(0x100B59F8u & 0xFFFFFFFCu), middle, 1u);
    if (result == 0) return;
    gabi::call<void>(0x0240FEC8u, result, argument);
}

VERIFY(0x023E1014, callWithGlobal_023E1014);

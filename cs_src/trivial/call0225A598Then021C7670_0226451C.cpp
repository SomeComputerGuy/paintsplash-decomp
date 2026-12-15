#include "paintsplash.h"

static void call0225A598Then021C7670_0226451C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0226451C, void, first, second);
    u32 result = gabi::call<u32>(0x0225A598, first, second);
    gabi::call<void>(0x021C7670, result, second);
}

VERIFY(0x0226451C, call0225A598Then021C7670_0226451C);

#include "paintsplash.h"

static void call0225A598Then021C7A10_022642B8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x022642B8, void, first, second);
    u32 result = gabi::call<u32>(0x0225A598, first, second);
    gabi::call<void>(0x021C7A10, result, second);
}

VERIFY(0x022642B8, call0225A598Then021C7A10_022642B8);

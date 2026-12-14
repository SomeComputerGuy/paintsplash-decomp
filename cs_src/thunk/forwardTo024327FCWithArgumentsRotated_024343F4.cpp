#include "paintsplash.h"

static s32 forwardTo024327FCWithArgumentsRotated_024343F4(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x024343F4, s32, first, second, third);
    return gabi::call<s32>(0x024327FC, third, first, second);
}

VERIFY(0x024343F4, forwardTo024327FCWithArgumentsRotated_024343F4);

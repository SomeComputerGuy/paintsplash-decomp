#include "paintsplash.h"

static u32 returnSecondArg_027439D4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x027439D4, u32, first, second);
    (void)first;
    return second;
}

VERIFY(0x027439D4, returnSecondArg_027439D4);

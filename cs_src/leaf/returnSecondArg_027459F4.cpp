#include "paintsplash.h"

static u32 returnSecondArg_027459F4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x027459F4, u32, first, second);
    (void)first;
    return second;
}

VERIFY(0x027459F4, returnSecondArg_027459F4);

#include "paintsplash.h"

static void call027221B0IfArgsNonZero_0270B328(u32 unusedArgR3, u32 argR4, u32 argR5, u32 argR6, u32 argR7, u32 argR8)
{
    PAINTSPLASH_FUNC(0x0270B328, void, unusedArgR3, argR4, argR5, argR6, argR7, argR8);
    (void)unusedArgR3;
    if (argR7 == 0 || argR8 == 0) return;
    gabi::call<void>(0x027221B0, argR8, argR4, argR5, argR6, argR7, argR4, 0xFFFFFFFFu);
}

VERIFY(0x0270B328, call027221B0IfArgsNonZero_0270B328);

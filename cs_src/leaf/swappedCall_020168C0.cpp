#include "paintsplash.h"

static u32 swappedCall_020168C0(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x020168C0, u32, argR3, argR4);
    gabi::call<void>(0x02011E5C, argR4, argR3, 0u, 0xFFFFFFFFu);
    return argR4;
}

VERIFY(0x020168C0, swappedCall_020168C0);

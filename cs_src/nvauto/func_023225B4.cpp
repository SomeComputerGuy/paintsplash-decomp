#include "paintsplash.h"

static s32 func_023225B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023225B4, s32, arg0);
    return arg0 + 0xD18;
}

VERIFY(0x023225B4, func_023225B4);

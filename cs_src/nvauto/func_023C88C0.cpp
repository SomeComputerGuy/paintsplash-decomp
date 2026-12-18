#include "paintsplash.h"

static s32 func_023C88C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C88C0, s32, arg0);
    return arg0 + 0x10;
}

VERIFY(0x023C88C0, func_023C88C0);

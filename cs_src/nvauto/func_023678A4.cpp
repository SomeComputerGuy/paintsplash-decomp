#include "paintsplash.h"

static void func_023678A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023678A4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x38, arg1);
}

VERIFY(0x023678A4, func_023678A4);

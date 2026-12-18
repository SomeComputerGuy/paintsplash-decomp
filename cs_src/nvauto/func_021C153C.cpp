#include "paintsplash.h"

static void func_021C153C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C153C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x2C68, arg1);
}

VERIFY(0x021C153C, func_021C153C);

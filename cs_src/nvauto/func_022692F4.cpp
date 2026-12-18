#include "paintsplash.h"

static void func_022692F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022692F4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x960, arg1);
}

VERIFY(0x022692F4, func_022692F4);

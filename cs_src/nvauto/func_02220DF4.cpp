#include "paintsplash.h"

static void func_02220DF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02220DF4, void, arg0);
    gabi::call<s32>(0x0274DF3C, arg0, 0x437);
    gabi::call<s32>(0x02220D7C, gabi::call<s32>(0x02220DB8, gabi::call<s32>(0x02220D44, arg0)));
}

VERIFY(0x02220DF4, func_02220DF4);

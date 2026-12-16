#include "paintsplash.h"

static void func_022EC1B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EC1B8, void, arg0);
    gabi::call<s32>(0x022EC140, arg0, 0);
    gabi::store<s8>(arg0 + 0xF44, (s8)0);
}

VERIFY(0x022EC1B8, func_022EC1B8);

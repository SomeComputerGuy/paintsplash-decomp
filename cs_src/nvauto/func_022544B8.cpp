#include "paintsplash.h"

static void func_022544B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022544B8, void, arg0);
    gabi::call<s32>(0x02254414, gabi::call<s32>(0x022541BC, arg0), 0);
}

VERIFY(0x022544B8, func_022544B8);

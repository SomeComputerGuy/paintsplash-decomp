#include "paintsplash.h"

static void func_022EC3E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EC3E4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xB0, arg1);
}

VERIFY(0x022EC3E4, func_022EC3E4);

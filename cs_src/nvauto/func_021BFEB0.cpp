#include "paintsplash.h"

static void func_021BFEB0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BFEB0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x2C60, arg1);
}

VERIFY(0x021BFEB0, func_021BFEB0);

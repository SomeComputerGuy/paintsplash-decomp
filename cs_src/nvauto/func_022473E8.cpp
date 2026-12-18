#include "paintsplash.h"

static void func_022473E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022473E8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x108, arg1);
}

VERIFY(0x022473E8, func_022473E8);

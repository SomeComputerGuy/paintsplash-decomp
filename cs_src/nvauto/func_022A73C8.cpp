#include "paintsplash.h"

static void func_022A73C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A73C8, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x022A73C8, func_022A73C8);

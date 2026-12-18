#include "paintsplash.h"

static void func_022BACF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BACF4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x7840, arg1);
}

VERIFY(0x022BACF4, func_022BACF4);

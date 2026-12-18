#include "paintsplash.h"

static void func_024146DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024146DC, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x024146DC, func_024146DC);

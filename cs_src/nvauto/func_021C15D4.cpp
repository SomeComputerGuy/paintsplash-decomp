#include "paintsplash.h"

static void func_021C15D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C15D4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x3258, arg1);
}

VERIFY(0x021C15D4, func_021C15D4);

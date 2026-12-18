#include "paintsplash.h"

static void func_0224FC34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224FC34, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x18, arg1);
}

VERIFY(0x0224FC34, func_0224FC34);

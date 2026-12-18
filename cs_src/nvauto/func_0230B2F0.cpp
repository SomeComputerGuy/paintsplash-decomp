#include "paintsplash.h"

static void func_0230B2F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230B2F0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
}

VERIFY(0x0230B2F0, func_0230B2F0);

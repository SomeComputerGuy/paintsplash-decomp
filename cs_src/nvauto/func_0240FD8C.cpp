#include "paintsplash.h"

static void func_0240FD8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240FD8C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x2C6, (s8)arg1);
}

VERIFY(0x0240FD8C, func_0240FD8C);

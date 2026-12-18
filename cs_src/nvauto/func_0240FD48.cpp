#include "paintsplash.h"

static void func_0240FD48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240FD48, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x2C5, (s8)arg1);
}

VERIFY(0x0240FD48, func_0240FD48);

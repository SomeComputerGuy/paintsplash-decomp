#include "paintsplash.h"

static void func_021990A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021990A0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x2C2C, arg1);
}

VERIFY(0x021990A0, func_021990A0);

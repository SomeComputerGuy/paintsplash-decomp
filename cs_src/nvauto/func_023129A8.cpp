#include "paintsplash.h"

static void func_023129A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023129A8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
}

VERIFY(0x023129A8, func_023129A8);

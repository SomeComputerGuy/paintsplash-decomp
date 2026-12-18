#include "paintsplash.h"

static void func_0231F59C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231F59C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xC96, (s8)arg1);
}

VERIFY(0x0231F59C, func_0231F59C);

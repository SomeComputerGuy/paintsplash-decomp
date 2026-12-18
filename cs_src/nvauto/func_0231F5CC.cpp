#include "paintsplash.h"

static void func_0231F5CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231F5CC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB71, (s8)arg1);
}

VERIFY(0x0231F5CC, func_0231F5CC);

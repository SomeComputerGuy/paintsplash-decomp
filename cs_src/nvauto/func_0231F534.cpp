#include "paintsplash.h"

static void func_0231F534(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231F534, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xC91, (s8)arg1);
}

VERIFY(0x0231F534, func_0231F534);

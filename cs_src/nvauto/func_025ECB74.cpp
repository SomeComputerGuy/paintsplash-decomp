#include "paintsplash.h"

static void func_025ECB74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ECB74, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB0, (s8)arg1);
}

VERIFY(0x025ECB74, func_025ECB74);

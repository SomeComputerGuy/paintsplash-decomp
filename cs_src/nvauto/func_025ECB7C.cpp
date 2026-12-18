#include "paintsplash.h"

static void func_025ECB7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ECB7C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB1, (s8)arg1);
}

VERIFY(0x025ECB7C, func_025ECB7C);

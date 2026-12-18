#include "paintsplash.h"

static void func_02379F5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02379F5C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x70, arg1);
}

VERIFY(0x02379F5C, func_02379F5C);

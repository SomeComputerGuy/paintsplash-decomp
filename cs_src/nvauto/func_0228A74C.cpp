#include "paintsplash.h"

static void func_0228A74C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228A74C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 9, (s8)arg1);
}

VERIFY(0x0228A74C, func_0228A74C);

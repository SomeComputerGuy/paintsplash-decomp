#include "paintsplash.h"

static void func_02288714(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02288714, void, arg0, arg1, arg2, arg3);
    gabi::store<s8>(arg3 + 1, (s8)gabi::call<s32>(0x02288680, arg1 + 4, arg2));
    gabi::store<s8>(arg3, (s8)1);
}

VERIFY(0x02288714, func_02288714);

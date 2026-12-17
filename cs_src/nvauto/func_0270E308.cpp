#include "paintsplash.h"

static void func_0270E308(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0270E308, void, arg0, arg1, arg2, arg3);
    if (arg1 != 0 && arg2 != 0 && arg3 != 0) {
        gabi::call<s32>(0x0274DF3C, arg1, 0x22);
        gabi::store<s32>(arg1 + 0x10, -1);
        gabi::store<s32>(arg1 + 0x14, -1);
        gabi::call<s32>(0x0274DF3C, arg2, 0x22);
        gabi::store<s32>(arg2 + 0x10, -1);
        gabi::store<s32>(arg2 + 0x14, -1);
        gabi::call<s32>(0x0274DF3C, arg3, 0x22);
        gabi::store<s32>(arg3 + 0x10, -1);
        gabi::store<s32>(arg3 + 0x14, -1);
    }
}

VERIFY(0x0270E308, func_0270E308);

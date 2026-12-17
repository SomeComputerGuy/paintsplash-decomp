#include "paintsplash.h"

static void func_021BC680(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BC680, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x100214FC);
        gabi::call<s32>(0x021BC534, arg0);
        gabi::call<s32>(0x0274616C, arg0 + 0x2C70, 0x10, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x021B67EC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021BC680, func_021BC680);

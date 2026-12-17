#include "paintsplash.h"

static void func_021B7BF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B7BF8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x100212C8);
        gabi::store<s32>(arg0 + 0xC, 0x10021310);
        gabi::call<s32>(0x021B7B5C, arg0);
        gabi::call<s32>(0x021302B0, arg0 + 8, 0);
        gabi::call<s32>(0x02130E3C, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021B7BF8, func_021B7BF8);

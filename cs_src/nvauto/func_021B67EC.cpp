#include "paintsplash.h"

static void func_021B67EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B67EC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10020E5C);
        gabi::call<s32>(0x021B6770, arg0);
        gabi::call<s32>(0x021EB594, arg0 + 0x2B3C, 2);
        gabi::call<s32>(0x021E84D8, arg0 + 0x2928, 2);
        gabi::call<s32>(0x021388DC, arg0 + 0x1640, 2);
        gabi::call<s32>(0x021388DC, arg0 + 0x3B0, 2);
        gabi::call<s32>(0x021C36B8, arg0 + 0x210, 2);
        gabi::call<s32>(0x021331B0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021B67EC, func_021B67EC);

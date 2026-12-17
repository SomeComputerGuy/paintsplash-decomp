#include "paintsplash.h"

static void func_022DA7E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA7E8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x974, 0x10033198);
        gabi::call<s32>(0x022DA790, arg0, 1);
        gabi::call<s32>(0x0274616C, arg0 + 0xA18, 4, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x022544E0, arg0 + 0x9E8, 2);
        gabi::call<s32>(0x0225F6B4, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022DA7E8, func_022DA7E8);

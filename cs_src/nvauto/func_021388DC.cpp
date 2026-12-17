#include "paintsplash.h"

static void func_021388DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021388DC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x100198C0);
        gabi::call<s32>(0x02138850, arg0);
        gabi::call<s32>(0x0274616C, arg0 + 0x128, 0x1B, 0x98, 0x02134270, 0);
        gabi::call<s32>(0x021302B0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021388DC, func_021388DC);

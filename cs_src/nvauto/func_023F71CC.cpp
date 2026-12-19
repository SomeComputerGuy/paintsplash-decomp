#include "paintsplash.h"
#include "g_globals.h"

static void func_023F71CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023F71CC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x023F7148, arg0);
        g_100B59F8 = 0;
        gabi::call<s32>(0x02400234, arg0 + 0x41842C, 2);
        gabi::call<s32>(0x02400234, arg0 + 0x417F30, 2);
        gabi::call<s32>(0x02400234, arg0 + 0x417618, 2);
        gabi::call<s32>(0x0274616C, arg0 + 0x3F7B18, 0x14, 0x4FC, 0x02400234, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x023F71CC, func_023F71CC);

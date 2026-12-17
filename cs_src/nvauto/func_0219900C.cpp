#include "paintsplash.h"

static void func_0219900C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0219900C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x1001FF70);
        gabi::store<s32>(arg0 + 0xC, 0x1001FFF0);
        gabi::call<s32>(0x02198F54, arg0);
        gabi::call<s32>(0x0274616C, arg0 + 0x25C, 0x63, 0x6C, 0x021A1358, 0);
        gabi::call<s32>(0x0217AD90, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0219900C, func_0219900C);

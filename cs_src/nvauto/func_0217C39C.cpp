#include "paintsplash.h"

static void func_0217C39C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217C39C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x1001D664);
        gabi::store<s32>(arg0 + 0xC, 0x1001D6DC);
        gabi::call<s32>(0x0217C2F8, arg0);
        gabi::call<s32>(0x0274616C, arg0 + 0x260, 5, 0x318, 0x0217D188, 0);
        gabi::call<s32>(0x0217AD90, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0217C39C, func_0217C39C);

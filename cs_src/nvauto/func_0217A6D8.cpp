#include "paintsplash.h"

static void func_0217A6D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217A6D8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x1001D33C);
        gabi::store<s32>(arg0 + 0x1E0, 0x1001D39C);
        gabi::call<s32>(0x0217A6C8, arg0);
        gabi::call<s32>(0x0217A048, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0217A6D8, func_0217A6D8);

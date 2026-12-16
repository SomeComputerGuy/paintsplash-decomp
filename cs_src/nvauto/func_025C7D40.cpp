#include "paintsplash.h"

static void func_025C7D40(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7D40, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s8>(arg0 + 0x2CC, (s8)0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025C7D40, func_025C7D40);

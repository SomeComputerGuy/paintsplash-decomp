#include "paintsplash.h"

static void func_02358D78(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02358D78, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x024140A0, gabi::load<s32>(arg0 + 4));
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02358D78, func_02358D78);

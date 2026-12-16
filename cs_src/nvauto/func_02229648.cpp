#include "paintsplash.h"

static void func_02229648(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02229648, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x02229E84, arg0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02229648, func_02229648);

#include "paintsplash.h"

static void func_0261E1D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0261E1D4, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0261DF78, arg0);
        if (arg0 != -4) {
            gabi::call<void>(0x02625D48, arg0 + 4);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0261E1D4, func_0261E1D4);

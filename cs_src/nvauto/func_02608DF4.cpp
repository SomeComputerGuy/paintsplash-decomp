#include "paintsplash.h"

static void func_02608DF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02608DF4, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x02608D80, arg0);
        if (arg0 != -0xc) {
            gabi::call<void>(0x02417F9C, arg0 + 0xc);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02608DF4, func_02608DF4);

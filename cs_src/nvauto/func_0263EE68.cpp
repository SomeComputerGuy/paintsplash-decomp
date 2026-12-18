#include "paintsplash.h"

static void func_0263EE68(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263EE68, void, arg0, arg1);
    if (arg0 != 0) {
        if (arg0 != 0 && arg0 != -0xc) {
            gabi::call<void>(0x020004B0, arg0 + 0xc, 1, 0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0263EE68, func_0263EE68);

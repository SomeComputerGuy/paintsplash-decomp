#include "paintsplash.h"

static void func_02605B2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02605B2C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 8), 0x1008e038u);
        gabi::call<void>(0x0262F958, arg0 + 0x10);
        if (arg0 != -0x130) {
            gabi::call<void>(0x020004B0, arg0 + 0x130, 1, 0);
        }
        gabi::call<void>(0x0262FB98, arg0 + 0x10, 2);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02605B2C, func_02605B2C);

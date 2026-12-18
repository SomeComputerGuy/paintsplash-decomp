#include "paintsplash.h"

static void func_0217D2D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217D2D8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 4), 0x1001dbf8u);
        gabi::store<u32>((u32)(arg0 + 0xc), 0x1001dc70u);
        gabi::call<void>(0x0217D274, arg0);
        if (arg0 != -0x4fc) {
            gabi::call<void>(0x02181FDC, arg0 + 0x4fc);
        }
        gabi::call<void>(0x0262FB98, arg0 + 0x388, 2);
        gabi::call<void>(0x0217AD90, arg0, 0);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0217D2D8, func_0217D2D8);

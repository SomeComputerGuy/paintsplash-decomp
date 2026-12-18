#include "paintsplash.h"

static void func_02433054(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02433054, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0xb44), 0x10046d60u);
        gabi::call<void>(0x02432E20, arg0);
        if (arg0 != -0x88) {
            gabi::call<void>(0x02011918, arg0 + 0x88, 1, 0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02433054, func_02433054);

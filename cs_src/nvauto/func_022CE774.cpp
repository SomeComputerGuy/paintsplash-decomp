#include "paintsplash.h"

static void func_022CE774(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022CE774, void, arg0, arg1);
    if (arg0 != 0) {
        if (arg0 != -0xc00) {
            gabi::call<void>(0x02011918, arg0 + 0xc00, 1, 0);
        }
        if (arg0 != -0xbe0) {
            gabi::call<void>(0x02011918, arg0 + 0xbe0, 1, 0);
        }
        if (arg0 != -0x4a0) {
            gabi::call<void>(0x02011918, arg0 + 0x4a0, 1, 0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x022CE774, func_022CE774);

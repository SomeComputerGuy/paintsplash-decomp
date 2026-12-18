#include "paintsplash.h"

static void func_0260E93C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260E93C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0260E744, arg0);
        if (arg0 != -0x10) {
            gabi::call<void>(0x02614BD0, arg0 + 0x10);
        }
        if (arg0 != 0) {
            gabi::call<void>(0x02417F9C, arg0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0260E93C, func_0260E93C);

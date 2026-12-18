#include "paintsplash.h"

static void func_0262FB98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0262FB98, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0262F958, arg0);
        if (arg0 != -0xcc) {
            gabi::call<void>(0x02637EE0, arg0 + 0xcc);
        }
        if (arg0 != -0x3c) {
            gabi::call<void>(0x02638638, arg0 + 0x3c);
        }
        if (arg0 != -0x2c) {
            gabi::call<void>(0x02638690, arg0 + 0x2c);
        }
        if (arg0 != -0x1c) {
            gabi::call<void>(0x02417F9C, arg0 + 0x1c);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0262FB98, func_0262FB98);

#include "paintsplash.h"

static void func_0263A668(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263A668, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0263A320, arg0, -1);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, (s32)gabi::cpu->r[3]);
        }
    }
}

VERIFY(0x0263A668, func_0263A668);

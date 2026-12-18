#include "paintsplash.h"

static void func_02600844(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02600844, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x026007D0, arg0);
        gabi::call<void>(0x02639EA8, arg0 + 0xc);
        if (arg0 != -0x14) {
            gabi::call<void>(0x02417F9C, arg0 + 0x14);
        }
        gabi::call<void>(0x02639EA8, arg0 + 0xc);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02600844, func_02600844);

#include "paintsplash.h"

static void func_025DEB34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025DEB34, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, arg0);
        }
    }
}

VERIFY(0x025DEB34, func_025DEB34);

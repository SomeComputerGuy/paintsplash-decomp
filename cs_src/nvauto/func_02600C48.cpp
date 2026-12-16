#include "paintsplash.h"

static void func_02600C48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02600C48, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x02600BF0, arg0);
        gabi::call<s32>(0x0262FB98, arg0 + 0x100, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 8, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02600C48, func_02600C48);

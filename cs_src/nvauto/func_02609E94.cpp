#include "paintsplash.h"

static void func_02609E94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02609E94, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x02609E34, arg0);
        gabi::call<s32>(0x0262FB98, arg0 + 0x200, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x108, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02609E94, func_02609E94);

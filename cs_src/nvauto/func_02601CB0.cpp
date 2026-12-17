#include "paintsplash.h"

static void func_02601CB0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02601CB0, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x02600C48, arg0 + 0x388, 2);
        gabi::call<s32>(0x02600844, arg0 + 0x360, 2);
        gabi::call<s32>(0x02608DF4, arg0 + 0x340, 2);
        gabi::call<s32>(0x02609E94, arg0 + 8, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02601CB0, func_02601CB0);

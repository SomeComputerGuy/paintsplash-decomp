#include "paintsplash.h"

static void func_02312A0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02312A0C, void, arg0);
    if (gabi::call<s32>(0x02301F88, gabi::call<s32>(0x02306A78, arg0)) == 0) {
        gabi::call<s32>(0x023129A8, arg0, 2);
    }
}

VERIFY(0x02312A0C, func_02312A0C);

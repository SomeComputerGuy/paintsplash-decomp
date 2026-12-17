#include "paintsplash.h"

static void func_0257F09C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257F09C, void, arg0);
    s32 temp_r3;
    s32 spC;
    s32 sp8;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        gabi::call<void>(0x023229C0, arg0, temp_r3);
        return;
    }
    gabi::store<s32>(arg0 + 8, 0); sp8 = 0; spC = 0;
    sp8 = 0; spC = 0;
    gabi::store<s32>(arg0, sp8); gabi::store<s32>(arg0 + 4, spC); gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x0257F09C, func_0257F09C);

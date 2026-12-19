#include "paintsplash.h"
#include "g_globals.h"

static void func_0245AC58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245AC58, void, arg0);
    u32 temp_r3;
    s32 spC;
    s32 sp8;
    s32 callRet0;

    sp8 = 0; spC = 0;
    sp8 = 0; spC = 0;
    temp_r3 = (u32)gabi::call<s32>(0x02115618, arg0);
    gabi::store<s32>(temp_r3, sp8); gabi::store<s32>(temp_r3 + 4, spC);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0245AC58, func_0245AC58);

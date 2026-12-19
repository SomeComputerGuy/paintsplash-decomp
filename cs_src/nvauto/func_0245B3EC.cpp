#include "paintsplash.h"
#include "g_globals.h"

static void func_0245B3EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0245B3EC, void, arg0, arg1, arg2);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x0245B1F4, (s32)gabi::cpu->r[3], 2, arg2);
    if (temp_r3 < 0) {
        callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet0 + 0x14, 1);
        return;
    }
    gabi::call<void>(0x02222F14, (s32)g_100B5F58.get(), temp_r3, (s32)gabi::load<s16>(arg1));
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0245B3EC, func_0245B3EC);

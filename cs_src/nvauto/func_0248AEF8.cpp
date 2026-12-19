#include "paintsplash.h"
#include "g_globals.h"

static void func_0248AEF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0248AEF8, void, arg0, arg1, arg2);
    s32 temp_r31;
    s32 temp_r4;
    u32 var_r12;
    u32 var_r11;
    s32 callRet0;

    gabi::call<void>(0x0211E564, arg1);
    temp_r31 = gabi::call<s32>(0x021EC508, (s32)gabi::cpu->r[3]);
    var_r12 = 0u;
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    var_r11 = gabi::load<u32>(temp_r31 + 8);
loop_5:
    if (var_r11 == 0u || ((temp_r4 = gabi::load<s32>(var_r11 + 4)), temp_r4 == 0 != 0)) {
        gabi::call<void>(0x0211E43C, arg0);
        return;
    }
    if (gabi::load<s16>(var_r11) == 0 && var_r12 == (u32)arg2) {
        gabi::call<void>(0x0211E278, arg0, temp_r4);
        return;
    }
    var_r11 += 0x28;
    var_r12 += 1;
    goto loop_5;
}

VERIFY(0x0248AEF8, func_0248AEF8);

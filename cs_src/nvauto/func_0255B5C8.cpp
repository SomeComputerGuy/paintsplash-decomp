#include "paintsplash.h"
#include "g_globals.h"

static void func_0255B5C8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0255B5C8, void, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r11;
    s32 var_r31;
    s32 var_r4;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022DB710, gabi::call<s32>(0x0226DBCC, arg0));
    temp_r11 = gabi::load<s32>(temp_r3 + 0x34);
    var_r31 = 0x10079CFB;
    var_r4 = 0x10079CFB;
    if (temp_r11 != 0) {
        var_r4 = temp_r11;
    }
    gabi::call<s32>(0x0211E4A0, arg1, var_r4);
    temp_r0 = gabi::load<s32>(temp_r3 + 0x38);
    if (temp_r0 != 0) {
        var_r31 = temp_r0;
    }
    gabi::call<s32>(0x0211E4A0, arg2, var_r31);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255B5C8, func_0255B5C8);

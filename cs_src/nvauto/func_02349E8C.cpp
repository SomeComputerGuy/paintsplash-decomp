#include "paintsplash.h"

static s32 func_02349E8C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02349E8C, s32, arg0, arg1, arg2);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r11;

    var_r29 = gabi::load<s32>(arg2);
    if (var_r29 == 0) {
        return 5;
    }
    temp_r11 = (u32)(gabi::load<s32>(arg0 + 0x14) - gabi::load<s32>(arg0 + 0x18));
    if (temp_r11 == 0) {
        return 6;
    }
    var_r31 = 0;
    if (temp_r11 < (u32)var_r29) {
        gabi::store<s32>(arg2, (s32)temp_r11); var_r29 = (s32)temp_r11; var_r31 = 6;
    }
    gabi::call<void>(0xC0004888, arg1, gabi::load<s32>(arg0 + 0x10) + gabi::load<s32>(arg0 + 0x18), var_r29, (s32)gabi::cpu->r[6]);
    gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(arg0 + 0x18) + var_r29);
    return var_r31;
}

VERIFY(0x02349E8C, func_02349E8C);

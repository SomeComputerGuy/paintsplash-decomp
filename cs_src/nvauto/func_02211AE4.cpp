#include "paintsplash.h"

static void func_02211AE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02211AE4, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02211A58, gabi::load<s32>(arg0 + 0x3F4));
    gabi::store<s32>(arg0 + 0x114, gabi::load<s32>(arg0 + 0x110) + callRet0);
loop_1:
    temp_r3 = gabi::call<s32>(0x022119A4, gabi::load<s32>(arg0 + 0x3F4) + gabi::load<s32>(arg0 + 0x404));
    if (temp_r3 != 0) {
        temp_r11 = gabi::load<s32>(temp_r3 + 4); temp_r0 = gabi::load<s32>(arg0 + 0x3FC);
        gabi::store<s32>(arg0 + 0x400, temp_r11);
        if (temp_r0 >= temp_r11) {
            gabi::store<s32>(arg0 + 0x3FC, temp_r0 - temp_r11);
            gabi::store<s32>(arg0 + 0x404, gabi::load<s32>(arg0 + 0x404) + 1);
            goto loop_1;
        }
    }
}

VERIFY(0x02211AE4, func_02211AE4);

#include "paintsplash.h"

static void func_026274D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026274D8, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;

    temp_r3 = gabi::load<s32>(arg0 + 0x48);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02374F8C, temp_r3);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x44);
    gabi::store<s32>(arg0 + 0x48, 0);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x02379830, temp_r3_2);
    }
    temp_r3_3 = gabi::load<s32>(arg0 + 0x40);
    gabi::store<s32>(arg0 + 0x44, 0);
    if (temp_r3_3 != 0) {
        gabi::call<s32>(0x02374F8C, temp_r3_3);
    }
    temp_r3_4 = gabi::load<s32>(arg0 + 0x3C);
    gabi::store<s32>(arg0 + 0x40, 0);
    if (temp_r3_4 != 0) {
        gabi::call<s32>(0x02379830, temp_r3_4);
    }
    gabi::store<s32>(arg0 + 0x3C, 0);
}

VERIFY(0x026274D8, func_026274D8);

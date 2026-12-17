#include "paintsplash.h"

static void func_0267969C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267969C, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x3C, 0x10095F28);
        gabi::call<s32>(0x026783AC, arg0, -1);
        temp_r3 = gabi::load<s32>(arg0 + 4);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3);
            gabi::store<s32>(arg0 + 4, 0);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 8);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02387890, temp_r3_2);
            gabi::store<s32>(arg0 + 8, 0);
        }
        temp_r3_3 = gabi::load<s32>(arg0 + 0xC);
        if (temp_r3_3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3_3);
            gabi::store<s32>(arg0 + 0xC, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0267969C, func_0267969C);

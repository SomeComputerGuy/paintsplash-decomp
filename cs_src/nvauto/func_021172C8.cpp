#include "paintsplash.h"

static void func_021172C8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021172C8, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r3;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg1);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3 + 0x94) > 0) {
            gabi::call<void>(0xC0004650, arg0 + 0x134);
            temp_r12 = gabi::load<s32>(temp_r3 + 0x94) - 1;
            gabi::store<s32>(temp_r3 + 0x94, temp_r12);
            if (temp_r12 == 0) {
                gabi::call<void>(0x02117228, arg0, temp_r3);
            }
            gabi::call<void>(0xC0004658, arg0 + 0x134);
        }
    }
}

VERIFY(0x021172C8, func_021172C8);

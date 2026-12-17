#include "paintsplash.h"

static void func_021C0698(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C0698, void, arg0);
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8));
    if (gabi::call<s32>(0x02167038, temp_r3) != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x021669C4, temp_r3);
        if ((s32)gabi::load<u8>(temp_r3_2 + 1) != 0 && gabi::load<s32>(temp_r3_2 + gabi::load<s32>(temp_r3_2 + 0x57CC) * 0x28 + 0x4C) != 2) {
            gabi::call<s32>(0x02166ED0, temp_r3);
        }
    }
}

VERIFY(0x021C0698, func_021C0698);

#include "paintsplash.h"

static void func_02437D58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437D58, void, arg0);
    s32 temp_r3;
    u8 temp_r12;

    if ((s32)gabi::load<u8>(arg0 + 0xB0) != 0 && gabi::call<s32>(0x02432B4C, gabi::load<s32>(arg0 + 0xB4)) != 0) {
        temp_r3 = gabi::call<s32>(0x02433500, gabi::load<s32>(arg0 + 0xB4));
        if (temp_r3 > gabi::load<s32>(arg0 + 0xA8) && temp_r3 < gabi::load<s32>(arg0 + 0xAC)) {
            temp_r12 = gabi::load<u8>(arg0 + 0x84);
            if (temp_r12 & 0x7C && !(gabi::load<s32>(arg0 + 0x88) & 0x04000000)) {
                gabi::store<u8>(arg0 + 0x84, (u8)(temp_r12 & 0xDF));
                gabi::call<s32>(0x0238DC20, arg0, 0x10047014, 0, 0);
            }
        }
        gabi::call<s32>(0x0238D0B0, arg0);
    }
}

VERIFY(0x02437D58, func_02437D58);

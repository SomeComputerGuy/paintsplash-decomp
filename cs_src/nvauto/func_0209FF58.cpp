#include "paintsplash.h"

static void func_0209FF58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0209FF58, void, arg0, arg1);
    u32 temp_r11;
    s32 temp_r3_2;
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x56) == 0) {
        gabi::store<s32>(arg0 + 0x10, 3);
        gabi::store<s8>(arg0 + 0x168, (s8)1);
        gabi::call<s32>(0x020FBDD8, arg0 + 0x58, arg1);
        temp_r3 = gabi::load<u32>(arg0 + 0x18);
        gabi::store<s32>(arg0 + 0x68, gabi::load<s32>(temp_r3 + 0xB0));
        temp_r11 = gabi::load<u32>(temp_r3 + 0xD0);
        if (temp_r11 != 0u) {
            temp_r3_2 = gabi::call<s32>(0x020F7F44, (s32)temp_r3, gabi::load<s32>(arg0 + 0x148) - gabi::load<s32>(temp_r11) >> 2, arg0 + 0x6C);
            gabi::store<s32>(arg0 + 0x74, temp_r3_2 >> 0x14);
            gabi::store<s32>(arg0 + 0x70, temp_r3_2 & 0xFFFFF);
            if ((s32)gabi::load<u8>(arg0 + 0xDC) != 0) {
                goto block_5;
            }
        } else {
            gabi::store<s32>(arg0 + 0x6C, 0);
            gabi::store<s32>(arg0 + 0x70, 0);
            gabi::store<s32>(arg0 + 0x74, 0);
            if ((s32)gabi::load<u8>(arg0 + 0xDC) != 0) {
block_5:
                gabi::call<s32>(0x0209FF28, arg0);
            }
        }
    }
}

VERIFY(0x0209FF58, func_0209FF58);

#include "paintsplash.h"

static void func_02373E24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02373E24, void, arg0, arg1);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 temp_r11;
    s32 temp_r3;
    u32 temp_r29;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        temp_r3 = gabi::load<s32>(arg0 + 0x58);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02373D7C, temp_r3, gabi::load<s32>(arg0 + 0x34));
        }
        if (gabi::load<s32>(arg0 + 0x5C) != 0) {
            gabi::call<void>(0xC0005058);
        }
        temp_r29 = gabi::load<u32>(arg0 + 0x60);
        if (temp_r29 != 0u) {
            gabi::call<void>(0x026A3518, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
        }
        temp_r11 = gabi::load<s32>(arg0 + 0x34);
        if ((u32)temp_r11 >= 1) {
            if ((u32)temp_r11 != 1) {
                gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
                gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
                gabi::call<void>(0x02375A24, arg1);
                gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
                gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
                temp_f1 = gabi::load<f32>(0x1003B108u); temp_f4 = gabi::load<f32>(0x1003B100u);
                gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f1, temp_f1, temp_f4, temp_f4, temp_f1, temp_f4);
                return;
            }
            gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 0, 0, 0);
            goto block_12;
        }
        gabi::call<void>(0xC0004FD0, 0, 0, 2, 0, 0, 0, 0, 0);
block_12:
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x02375A24, arg1);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
        temp_f1_2 = gabi::load<f32>(0x1003B108u); temp_f4_2 = gabi::load<f32>(0x1003B100u);
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f1_2, temp_f1_2, temp_f4_2, temp_f4_2, temp_f1_2, temp_f4_2);
    }
}

VERIFY(0x02373E24, func_02373E24);

#include "paintsplash.h"

static void func_0236B184(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236B184, void, arg0, arg1);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r27;
    u32 temp_r26;
    u32 temp_r29;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        var_r27 = 0;
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        temp_r3 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
        gabi::call<void>(0xC00050A8, temp_r3, 0);
        temp_r3_2 = gabi::load<s32>(arg0 + 0x48);
        if (temp_r3_2 != 0) {
            var_r27 = gabi::call<s32>(0x0236AE10, temp_r3_2, 2);
        }
        if (gabi::load<s32>(arg0 + 0x58) != 0) {
            gabi::call<void>(0xC0005058);
        }
        if (var_r27 != 0) {
            temp_r29 = gabi::load<u32>(arg0 + 0x68);
            gabi::call<void>(0x026A3518, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
            gabi::call<void>(0x026A56E4, var_r27);
        }
        gabi::call<void>(0xC0004FE0, gabi::load<s32>(arg0 + 0x80) + 0x3C, 0);
        temp_f31 = gabi::load<f32>(0x1003A590u); temp_f30 = gabi::load<f32>(0x1003A538u);
        gabi::call<void>(0xC0005190, temp_f31, temp_f31, gabi::load<f32>(0x1003A594u), gabi::load<f32>(0x1003A598u), temp_f31, temp_f30);
        gabi::call<void>(0xC00050F0, 0, 0, 0x280, 0x168);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0xC00050A8, temp_r3, 0);
        gabi::call<void>(0xC0005098, arg0 + 0x70, 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x80));
        gabi::call<void>(0x0236AEC0, arg0, gabi::load<s32>(arg0 + 0x80), gabi::load<s32>(arg0 + 0x84), 2);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f31, temp_f31, temp_f30, temp_f30, temp_f31, temp_f30);
        gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
        gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 0, 0, 0);
        temp_r3_3 = gabi::load<s32>(arg0 + 0x4C);
        if (temp_r3_3 != 0) {
            var_r27 = gabi::call<s32>(0x0236AE10, temp_r3_3, 3);
        }
        if (gabi::load<s32>(arg0 + 0x5C) != 0) {
            gabi::call<void>(0xC0005058);
        }
        if (var_r27 != 0) {
            temp_r26 = gabi::load<u32>(arg0 + 0x6C);
            gabi::call<void>(0x026A3518, (s32)temp_r26, 9, gabi::load<s32>(temp_r26 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r26, 9, gabi::load<s32>(temp_r26 + 0x18));
            gabi::call<void>(0x026A56E4, var_r27);
        }
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f31, temp_f31, temp_f30, temp_f30, temp_f31, temp_f30);
        gabi::call<void>(0xC0005190, temp_f31, temp_f31, gabi::load<f32>(0x1003A59Cu), gabi::load<f32>(0x1003A5A0u), temp_f31, temp_f30);
        gabi::call<void>(0xC00050F0, 0, 0, 0x500, 0x2D0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x80));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0005098, arg0 + 0x70, 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
        gabi::call<void>(0x02375A24, arg1);
    }
}

VERIFY(0x0236B184, func_0236B184);

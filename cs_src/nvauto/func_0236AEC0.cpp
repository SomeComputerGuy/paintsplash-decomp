#include "paintsplash.h"

static void func_0236AEC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0236AEC0, void, arg0, arg1, arg2, arg3);
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r26;
    u32 temp_r23;
    u32 temp_r30;

    temp_r3 = gabi::load<s32>(arg0 + 0x40); var_r26 = 0;
    if (temp_r3 != 0) {
        var_r26 = gabi::call<s32>(0x0236AE10, temp_r3, 0);
    }
    if (gabi::load<s32>(arg0 + 0x50) != 0) {
        gabi::call<void>(0xC0005058);
    }
    if (var_r26 != 0) {
        temp_r30 = gabi::load<u32>(arg0 + 0x60);
        gabi::call<void>(0x026A3518, (s32)temp_r30, 9, gabi::load<s32>(temp_r30 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r30, 9, gabi::load<s32>(temp_r30 + 0x18));
        gabi::call<void>(0x026A56E4, var_r26);
    }
    gabi::call<void>(0xC0004FE0, arg2 + 0x3C, 0);
    temp_r30_2 = gabi::divw(0x2D0, arg3); temp_f30 = gabi::load<f32>(0x1003A590u); temp_r31 = gabi::divw(0x500, arg3); temp_f31 = gabi::load<f32>(0x1003A538u);
    temp_f29 = (f32)(f64)temp_r31; temp_f28 = (f32)(f64)temp_r30_2;
    gabi::call<void>(0xC0005190, temp_f30, temp_f30, temp_f29, temp_f28, temp_f30, temp_f31);
    gabi::call<void>(0xC00050F0, 0, 0, temp_r31, temp_r30_2);
    gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
    gabi::call<void>(0x0235A68C, arg1);
    gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0xC0005098, arg0 + 0x70, 0);
    gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
    gabi::call<void>(0x0235A8CC, arg2);
    temp_r3_2 = gabi::load<s32>(arg0 + 0x44);
    if (temp_r3_2 != 0) {
        var_r26 = gabi::call<s32>(0x0236AE10, temp_r3_2, 1);
    }
    if (gabi::load<s32>(arg0 + 0x54) != 0) {
        gabi::call<void>(0xC0005058);
    }
    if (var_r26 != 0) {
        temp_r23 = gabi::load<u32>(arg0 + 0x64);
        gabi::call<void>(0x026A3518, (s32)temp_r23, 9, gabi::load<s32>(temp_r23 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r23, 9, gabi::load<s32>(temp_r23 + 0x18));
        gabi::call<void>(0x026A56E4, var_r26);
    }
    gabi::call<void>(0xC0004FE0, arg1 + 0x3C, 0);
    gabi::call<void>(0xC0005190, temp_f30, temp_f30, temp_f29, temp_f28, temp_f30, temp_f31);
    gabi::call<void>(0xC00050F0, 0, 0, temp_r31, temp_r30_2);
    gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
    gabi::call<void>(0x0235A68C, arg2);
    gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0xC0005098, arg0 + 0x70, 0);
    gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
    gabi::call<void>(0x0235A8CC, arg1);
}

VERIFY(0x0236AEC0, func_0236AEC0);

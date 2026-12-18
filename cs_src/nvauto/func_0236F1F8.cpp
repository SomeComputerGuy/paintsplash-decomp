#include "paintsplash.h"

static void func_0236F1F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236F1F8, void, arg0, arg1);
    f32 temp_f31;
    f32 temp_f3;
    s32 temp_r27;
    s32 temp_r28;
    s32 var_r31;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        temp_f31 = gabi::load<f32>(0x1003AA50u);
        if (gabi::load<f32>(arg0 + 0xC4) > temp_f31) {
            gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
            gabi::call<void>(0xC0005008, 0, 0, 0);
            gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
            gabi::call<void>(0xC0004FA0, 0, 7, temp_f31);
            gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 0, 0, 0);
            gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
            gabi::call<void>(0x0237CC20, gabi::load<s32>(arg1 + 0x180));
            temp_r27 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
            var_r31 = 0;
            temp_r28 = gabi::call<s32>(0x0237CAE4, gabi::load<s32>(arg1 + 0x180));
            if (gabi::load<s32>(gabi::load<u32>(arg1 + 0x178) + 0x1C) & 0x04000000) {
                var_r31 = 1;
            }
            gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0xD0));
            gabi::call<void>(0x0236F0E0, arg0 + 0x34, 0, var_r31);
            gabi::call<void>(0xC0005098, arg0 + 0xD8, 0);
            gabi::call<void>(0xC0005098, arg0 + 0xE4, 1);
            gabi::call<void>(0xC00050A8, temp_r27, 0);
            gabi::call<void>(0xC00050A8, temp_r28, 1);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0xD0));
            gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0xD4));
            gabi::call<void>(0x0236F0E0, arg0 + 0x34, 1, var_r31);
            gabi::call<void>(0xC00050A8, temp_r27, 0);
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0xD0));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 1);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0xD4));
            gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
            temp_f3 = gabi::load<f32>(0x1003AAA0u);
            gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f31, temp_f31, temp_f3, temp_f3, temp_f31, temp_f3);
            gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
            gabi::call<void>(0x0236F0E0, arg0 + 0x34, 2, var_r31);
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0xD4));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0xD0));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 1);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
        }
    }
}

VERIFY(0x0236F1F8, func_0236F1F8);

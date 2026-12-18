#include "paintsplash.h"

static void func_02369948(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02369948, void, arg0, arg1);
    f32 temp_f30;
    f32 temp_f31;
    s32 var_r29;
    s32 var_r4;
    u32 temp_r28;
    u32 temp_r28_2;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        temp_f30 = gabi::load<f32>(0x1003A0E4u); temp_f31 = gabi::load<f32>(0x1003A0C4u);
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        if ((s32)gabi::load<u8>(arg0 + 0x6A) == 0 && (s32)gabi::load<u8>(arg0 + 0xA4) != 0) {
            if ((s32)gabi::load<u8>(arg0 + 0x69) == 0) {
                gabi::call<void>(0xC0005158, 0, 0, 0, 0, 0, 0, 0, 0);
            }
            gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 3);
            gabi::call<void>(0xC0005040, 1, 1, 1);
            gabi::call<void>(0xC0004F80, 0, gabi::load<s32>(arg0 + 0x44));
            gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003A200);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0xC0004F88, 0, gabi::load<s32>(arg0 + 0x44));
            gabi::call<void>(0xC0004F70, 0x40, gabi::load<s32>(arg0 + 0x44), 0x40);
            if ((s32)gabi::load<u8>(arg0 + 0x69) == 0) {
                gabi::call<void>(0xC0005158, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF);
            }
            gabi::store<u8>(arg0 + 0x6A, 1u);
        }
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0x0237C638, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237C648, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC0005098, arg0 + 0x48, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x54));
        gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 0);
        temp_r29 = gabi::load<u32>(arg0 + 0x38);
        gabi::call<void>(0x026A3518, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
        temp_r3 = (u32)gabi::call<s32>(0x0237CAB4, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC0004F70, 0x12, gabi::load<s32>(temp_r3 + 0x24), gabi::load<s32>(temp_r3 + 0x20));
        gabi::call<void>(0xC00050A8, (s32)temp_r3, 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x54));
        gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 2);
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x54));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x60));
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x60));
        gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 1);
        var_r29 = 4;
        do {
            gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x64));
            temp_r28 = gabi::load<u32>(arg0 + 0x3C);
            gabi::call<void>(0x026A3518, (s32)temp_r28, 9, gabi::load<s32>(temp_r28 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r28, 9, gabi::load<s32>(temp_r28 + 0x18));
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x60));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x64));
            gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x60));
            temp_r28_2 = gabi::load<u32>(arg0 + 0x40);
            gabi::call<void>(0x026A3518, (s32)temp_r28_2, 9, gabi::load<s32>(temp_r28_2 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r28_2, 9, gabi::load<s32>(temp_r28_2 + 0x18));
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x64));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x60));
            var_r29 -= 1;
        } while (var_r29 != 0);
        gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 2);
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x60));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0x0235A79C, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x5C));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0xC0005000, gabi::load<s32>(gabi::load<u32>(arg1 + 0x174) + 0xEC));
        gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
        if ((s32)gabi::load<u8>(arg0 + 0x68) != 0) {
            gabi::call<void>(0xC0004FD0, 0, 0, 2, 0, 0, 0, 0, 0);
            gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
            gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
            if ((s32)gabi::load<u8>(arg0 + 0xA4) != 0) {
                goto block_14;
            }
            goto block_15;
        }
        gabi::call<void>(0xC0004FD0, 0, 4, 1, 0, 0, 0, 0, 0);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        if ((s32)gabi::load<u8>(arg0 + 0xA4) != 0) {
block_14:
            temp_r29_2 = gabi::load<u32>(arg0 + 0x38);
            gabi::call<void>(0x026A3518, (s32)temp_r29_2, 9, gabi::load<s32>(temp_r29_2 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r29_2, 9, gabi::load<s32>(temp_r29_2 + 0x18));
            gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), 3);
            gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x58));
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
            return;
        }
block_15:
        var_r4 = 2;
        if ((s32)gabi::load<u8>(arg0 + 0x68) != 0) {
            var_r4 = 5;
        }
        gabi::call<void>(0x02369910, gabi::load<s32>(arg0 + 0x34), var_r4);
        gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x58));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
    }
}

VERIFY(0x02369948, func_02369948);

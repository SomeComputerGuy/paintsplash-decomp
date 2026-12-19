#include "paintsplash.h"
#include "Class_1003A440.h"
#include "g_globals.h"

static void func_02369948(Class_1003A440* arg0, s32 arg1)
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

    if ((s32)arg0->field_0x8.get() != 0) {
        temp_f30 = g_1003A0E4.get(); temp_f31 = g_1003A0C4.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        if ((s32)arg0->field_0x6A.get() == 0 && (s32)arg0->field_0xA4.get() != 0) {
            if ((s32)arg0->field_0x69.get() == 0) {
                gabi::call<void>(0xC0005158, 0, 0, 0, 0, 0, 0, 0, 0);
            }
            gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 3);
            gabi::call<void>(0xC0005040, 1, 1, 1);
            gabi::call<void>(0xC0004F80, 0, (s32)arg0->field_0x44.get());
            gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003A200);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0xC0004F88, 0, (s32)arg0->field_0x44.get());
            gabi::call<void>(0xC0004F70, 0x40, (s32)arg0->field_0x44.get(), 0x40);
            if ((s32)arg0->field_0x69.get() == 0) {
                gabi::call<void>(0xC0005158, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF, 0xF);
            }
            arg0->field_0x6A = 1u;
        }
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0x0237C638, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237C648, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x48, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x54.get());
        gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 0);
        temp_r29 = arg0->field_0x38.get();
        gabi::call<void>(0x026A3518, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
        gabi::call<void>(0x026A3554, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
        temp_r3 = (u32)gabi::call<s32>(0x0237CAB4, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC0004F70, 0x12, gabi::load<s32>(temp_r3 + 0x24), gabi::load<s32>(temp_r3 + 0x20));
        gabi::call<void>(0xC00050A8, (s32)temp_r3, 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x54.get());
        gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 2);
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x58.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x54.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x58.get());
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x58.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x60.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x60.get());
        gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 1);
        var_r29 = 4;
        do {
            gabi::call<void>(0x0235A79C, (s32)arg0->field_0x64.get());
            temp_r28 = arg0->field_0x3C.get();
            gabi::call<void>(0x026A3518, (s32)temp_r28, 9, gabi::load<s32>(temp_r28 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r28, 9, gabi::load<s32>(temp_r28 + 0x18));
            gabi::call<void>(0x0235A68C, (s32)arg0->field_0x60.get());
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x64.get());
            gabi::call<void>(0x0235A79C, (s32)arg0->field_0x60.get());
            temp_r28_2 = arg0->field_0x40.get();
            gabi::call<void>(0x026A3518, (s32)temp_r28_2, 9, gabi::load<s32>(temp_r28_2 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r28_2, 9, gabi::load<s32>(temp_r28_2 + 0x18));
            gabi::call<void>(0x0235A68C, (s32)arg0->field_0x64.get());
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x60.get());
            var_r29 -= 1;
        } while (var_r29 != 0);
        gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 2);
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x60.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x58.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x5C.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x58.get());
        gabi::call<void>(0xC0005000, gabi::load<s32>(gabi::load<u32>(arg1 + 0x174) + 0xEC));
        gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
        if ((s32)arg0->field_0x68.get() != 0) {
            gabi::call<void>(0xC0004FD0, 0, 0, 2, 0, 0, 0, 0, 0);
            gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
            gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
            if ((s32)arg0->field_0xA4.get() != 0) {
                goto block_14;
            }
            goto block_15;
        }
        gabi::call<void>(0xC0004FD0, 0, 4, 1, 0, 0, 0, 0, 0);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        if ((s32)arg0->field_0xA4.get() != 0) {
block_14:
            temp_r29_2 = arg0->field_0x38.get();
            gabi::call<void>(0x026A3518, (s32)temp_r29_2, 9, gabi::load<s32>(temp_r29_2 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r29_2, 9, gabi::load<s32>(temp_r29_2 + 0x18));
            gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), 3);
            gabi::call<void>(0x0235A68C, (s32)arg0->field_0x58.get());
            gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
            gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
            gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
            return;
        }
block_15:
        var_r4 = 2;
        if ((s32)arg0->field_0x68.get() != 0) {
            var_r4 = 5;
        }
        gabi::call<void>(0x02369910, (s32)arg0->field_0x34.get(), var_r4);
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x58.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
    }
}

VERIFY(0x02369948, func_02369948);

#include "paintsplash.h"
#include "Class_1003AC74.h"
#include "g_globals.h"

static void func_02370A68(Class_1003AC74* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02370A68, void, arg0, arg1);
    f32 temp_f2;
    f32 temp_f4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    u32 temp_r27;
    u32 temp_r29;

    if ((s32)arg0->field_0x8.get() != 0) {
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        var_r28 = 0;
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
        gabi::call<void>(0xC0004FD0, 0, 1, 0, 0, 0, 0, 0, 0);
        temp_r3 = (s32)arg0->field_0xC0.get();
        if (temp_r3 != 0) {
            var_r28 = gabi::call<s32>(0x0237098C, temp_r3, 0);
        }
        if ((s32)arg0->field_0xC4.get() != 0) {
            gabi::call<void>(0xC0005058);
        }
        if (var_r28 != 0) {
            temp_r29 = arg0->field_0xC8.get();
            gabi::call<void>(0x026A3518, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r29, 9, gabi::load<s32>(temp_r29 + 0x18));
            gabi::call<void>(0x026A56E4, var_r28);
        }
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0xD8.get());
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x0235A8CC, (s32)arg0->field_0xD8.get());
        temp_r3_2 = (s32)arg0->field_0xC0.get();
        if (temp_r3_2 != 0) {
            var_r28 = gabi::call<s32>(0x0237098C, temp_r3_2, 1);
        }
        if ((s32)arg0->field_0xC4.get() != 0) {
            gabi::call<void>(0xC0005058);
        }
        if (var_r28 != 0) {
            temp_r27 = arg0->field_0xC8.get();
            gabi::call<void>(0x026A3518, (s32)temp_r27, 9, gabi::load<s32>(temp_r27 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r27, 9, gabi::load<s32>(temp_r27 + 0x18));
            gabi::call<void>(0x026A56E4, var_r28);
        }
        gabi::call<void>(0xC0004FD0, 0, 4, 1, 0, 0, 0, 0, 0);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        temp_f2 = g_1003AC0C.get(); temp_f4 = g_1003AC14.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f2, temp_f2, temp_f4, temp_f4, temp_f2, temp_f4);
        gabi::call<void>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0xD8.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0xCC, 0);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0xCC, 1);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
        gabi::call<void>(0x02375A24, arg1);
    }
}

VERIFY(0x02370A68, func_02370A68);

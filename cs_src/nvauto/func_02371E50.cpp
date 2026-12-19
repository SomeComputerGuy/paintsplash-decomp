#include "paintsplash.h"
#include "Class_02371E50.h"
#include "g_globals.h"

static void func_02371E50(Class_02371E50* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02371E50, void, arg0, arg1);
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r10;
    u32 temp_r11;

    if ((s32)arg0->field_0x35.get() != 0) {
        gabi::call<void>(0x02375A24, arg1);
        gabi::call<void>(0x0222F57C, (s32)g_100B5F28.get(), arg1, 5);
        temp_f2 = g_1003AE34.get(); temp_f3 = g_1003AE38.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f2, temp_f2, temp_f3, temp_f3, temp_f2, temp_f3);
    }
    if ((s32)arg0->field_0x34.get() != 0) {
        gabi::store<u8>(gabi::ea(arg0) + 0x34, 0u);
        temp_r11 = g_100B5F40.get();
        if (temp_r11 != 0u && (s32)gabi::load<u8>(temp_r11 + 0x12) != 0 && (s32)gabi::load<u8>(temp_r11 + 0x15) != 0) {
            temp_r10 = gabi::load<u32>(temp_r11 + 0x98);
            if ((s32)gabi::load<u8>(temp_r10 + 9) != 0) {
                temp_r29 = gabi::load<s32>(temp_r10 + 0x890);
                temp_r30 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
                temp_r31 = gabi::call<s32>(0x0235A68C, temp_r29);
                gabi::call<void>(0x02371FEC, 0x1003AE3C);
                gabi::call<void>(0xC0004E80, temp_r30, 0, 0, temp_r31, 0, 0);
                gabi::call<void>(0xC0005000, gabi::load<s32>(g_100B5EC8.get() + 0xEC));
                gabi::call<void>(0x0235A8CC, temp_r29);
                gabi::call<void>(0xC0004E88, 1, 0);
            }
        }
    }
}

VERIFY(0x02371E50, func_02371E50);

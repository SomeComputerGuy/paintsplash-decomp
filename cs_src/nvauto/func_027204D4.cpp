#include "paintsplash.h"
#include "Class_027218C0.h"

static void func_027204D4(Class_027218C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027204D4, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r11_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r29;
    u32 temp_r30;
    u32 temp_r3_2;
    u32 temp_r7;
    u32 temp_r9;

    temp_r3 = gabi::call<s32>(0x0270A800, arg1);
    temp_r12 = arg0->field_0x60.get();
    if ((s32)gabi::load<u8>(temp_r12 + 0x43B) == 0 && ((temp_r0 = temp_r3 * 4), (temp_r11 = gabi::load<u32>(gabi::load<s32>(arg0->field_0x4C.get() + 0x50) + temp_r0)), temp_r11 == 0u == 0)) {
        temp_r29 = gabi::load<u32>(temp_r11 + 0x1BC); temp_r10 = temp_r11 + 0x128; temp_r3_2 = temp_r11 + 0x1C0; temp_r30 = gabi::load<u32>(temp_r11 + 0x1B8); temp_r4 = gabi::load<s32>(temp_r11 + 0x120); temp_r5 = gabi::load<s32>(temp_r11 + 0x124);
        if (temp_r29 == 0u || temp_r30 == 0u || temp_r3_2 == 0u || temp_r4 == 0 || temp_r10 == 0u || (s32)gabi::load<u8>(temp_r29 + 0x10) == 0 || (s32)gabi::load<u8>(temp_r30 + 0x10) == 0 || (s32)gabi::load<u8>(temp_r3_2 + 0x10) == 0 || (s32)gabi::load<u8>(temp_r10 + 0x10) == 0) {
            gabi::call<void>(0x02719BAC, (s32)temp_r12, arg1, 0);
            return;
        }
        temp_r11_2 = (s32)arg0->field_0x50.get();
        temp_r7 = (u32)(temp_r11_2 + temp_r0);
        gabi::store<u32>(temp_r7 + 0x3C, temp_r29); gabi::store<s32>(temp_r7 + 0x60, temp_r4); gabi::store<u32>(temp_r7 + 0x48, temp_r30); gabi::store<u32>(temp_r7 + 0x54, temp_r3_2);
        if (temp_r5 != 0) {
            gabi::store<s32>(temp_r11_2 + temp_r0 + 0x6C, temp_r5);
        }
        temp_r9 = (u32)(temp_r11_2 + temp_r0);
        gabi::store<u32>(temp_r9 + 0x84, temp_r10); gabi::store<u32>(temp_r9 + 0x78, temp_r11 + 0x248);
    }
}

VERIFY(0x027204D4, func_027204D4);

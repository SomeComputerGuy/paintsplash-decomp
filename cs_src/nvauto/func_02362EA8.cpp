#include "paintsplash.h"
#include "Class_0223D63C.h"

static void func_02362EA8(Class_0223D63C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02362EA8, void, arg0, arg1);
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r7;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 sp18;
    s32 spC;
    s32 sp8;

    gabi::store<f32>(arg0->field_0x164.get() + 0x78, gabi::load<f32>(gabi::load<u32>(arg1 + 0x164) + 0x78));
    temp_r9 = gabi::load<u32>(arg1 + 0x164);
    sp8 = gabi::load<s32>(temp_r9 + 0x6C); spC = gabi::load<s32>(temp_r9 + 0x70); temp_r0 = gabi::load<s32>(temp_r9 + 0x74); temp_r11 = arg0->field_0x164.get();
    gabi::store<s32>(temp_r11 + 0x6C, sp8); gabi::store<s32>(temp_r11 + 0x70, spC); gabi::store<s32>(temp_r11 + 0x74, temp_r0);
    temp_r9_2 = gabi::load<u32>(arg1 + 0x164);
    temp_r7 = gabi::load<s32>(temp_r9_2 + 0x60); sp18 = gabi::load<s32>(temp_r9_2 + 0x64); temp_r0_2 = gabi::load<s32>(temp_r9_2 + 0x68); temp_r11_2 = arg0->field_0x164.get();
    gabi::store<s32>(temp_r11_2 + 0x60, temp_r7); gabi::store<s32>(temp_r11_2 + 0x64, sp18); gabi::store<s32>(temp_r11_2 + 0x68, temp_r0_2);
    temp_r12 = gabi::load<u32>(arg1 + 0x164);
    gabi::call<void>(0x02361D30, (s32)arg0->field_0x164.get(), (s32)(temp_r12 + 0xC), (s32)(temp_r12 + 0x44), gabi::load<f32>(temp_r12 + 0x5C));
    temp_r12_2 = gabi::load<u32>(arg1 + 0x160);
    gabi::call<void>(0x0235DFD0, (s32)arg0->field_0x160.get(), (s32)gabi::load<u8>(temp_r12_2 + 0x50), gabi::load<f32>(temp_r12_2 + 0x40), gabi::load<f32>(temp_r12_2 + 0x44), gabi::load<f32>(temp_r12_2 + 0x48), gabi::load<f32>(temp_r12_2 + 0x4C));
    gabi::store<f32>((s32)arg0->field_0x160.get() + 0x24, gabi::load<f32>(gabi::load<u32>(arg1 + 0x160) + 0x24));
    temp_r12_3 = gabi::load<u32>(arg1 + 0x160); temp_r3 = (s32)arg0->field_0x160.get();
    temp_f5 = gabi::load<f32>(temp_r12_3); temp_f6 = gabi::load<f32>(temp_r12_3 + 4);
    if ((s32)gabi::load<u8>(temp_r12_3 + 0x28) != 0) {
        gabi::call<void>(0x0235DE48, temp_r3, gabi::load<f32>(temp_r12_3 + 0x18), gabi::load<f32>(temp_r12_3 + 0x20), temp_f5, temp_f6);
        return;
    }
    gabi::call<void>(0x0235DA00, temp_r3, gabi::load<f32>(temp_r12_3 + 8), gabi::load<f32>(temp_r12_3 + 0xC), gabi::load<f32>(temp_r12_3 + 0x10), gabi::load<f32>(temp_r12_3 + 0x14), temp_f5, temp_f6);
}

VERIFY(0x02362EA8, func_02362EA8);

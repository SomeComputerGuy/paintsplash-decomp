#include "paintsplash.h"

static void func_021C495C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C495C, void, arg0, arg1, farg0);
    gabi::NativeFrame<0xC0u> frame;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r11;
    u32 temp_r12;
    u32 sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    gabi::call<void>(0x02747AE0, (s32)(frame + 0x28), 0x10021744);
    temp_r12 = gabi::load<u32>(arg0 + 0xC); temp_f2 = gabi::load<f32>(0x10021730u); temp_f3 = gabi::load<f32>(0x100215D0u);
    if (temp_r12 == 0u) {
        temp_r11 = gabi::load<u32>(arg0 + 8);
        gabi::store<s32>((frame + 0x18), gabi::load<s32>(temp_r11 + 0x208)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(temp_r11 + 0x20C));
        temp_ret = gabi::call<s32>(0x025A40C4, (s32)(frame + 0x28), (s32)(frame + 0x18), farg0, temp_f2, temp_f3); temp_retR4 = gabi::cpu->r[4];
        sp8 = temp_ret; spC = temp_retR4;
        gabi::store<s32>(arg0 + 0x10, sp8); gabi::store<u32>(arg0 + 0x14, spC);
        return;
    }
    gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r12 + 0x208)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r12 + 0x20C));
    temp_ret_2 = gabi::call<s32>(0x025A40C4, (s32)(frame + 0x28), (s32)(frame + 0x20), farg0, temp_f2, temp_f3); temp_ret_2R4 = gabi::cpu->r[4];
    sp10 = temp_ret_2; sp14 = temp_ret_2R4;
    gabi::store<s32>(arg0 + 0x10, sp10); gabi::store<u32>(arg0 + 0x14, sp14);
}

VERIFY(0x021C495C, func_021C495C);

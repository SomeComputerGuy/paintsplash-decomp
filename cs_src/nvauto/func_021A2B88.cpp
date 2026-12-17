#include "paintsplash.h"

static void func_021A2B88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A2B88, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f0 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x84), gabi::load<f32>(0x10020478u)); temp_f13 = gabi::load<f32>(0x100203D0u);
    sp10 = temp_f0; sp14 = temp_f0; spC = temp_f13; sp18 = temp_f0; sp8 = temp_f13;
    gabi::store<f32>(arg0 + 0x80, sp14); gabi::store<f32>(arg0 + 0x78, spC); gabi::store<f32>(arg0 + 0x7C, sp10); gabi::store<f32>(arg0 + 0x84, sp18); gabi::store<s32>(arg0 + 0x88, 0xB); gabi::store<f32>(arg0 + 0x74, sp8);
}

VERIFY(0x021A2B88, func_021A2B88);

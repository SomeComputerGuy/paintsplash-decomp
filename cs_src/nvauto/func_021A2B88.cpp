#include "paintsplash.h"
#include "Class_021A2B88.h"
#include "g_globals.h"

static void func_021A2B88(Class_021A2B88* arg0)
{
    PAINTSPLASH_FUNC(0x021A2B88, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f0 = gabi::fadds_ppc(arg0->field_0x84_f32.get(), g_10020478.get()); temp_f13 = g_100203D0.get();
    sp10 = temp_f0; sp14 = temp_f0; spC = temp_f13; sp18 = temp_f0; sp8 = temp_f13;
    gabi::store<f32>(gabi::ea(arg0) + 0x80, sp14); gabi::store<f32>(gabi::ea(arg0) + 0x78, spC); gabi::store<f32>(gabi::ea(arg0) + 0x7C, sp10); gabi::store<f32>(gabi::ea(arg0) + 0x84, sp18); gabi::store<s32>(gabi::ea(arg0) + 0x88, 0xB); gabi::store<f32>(gabi::ea(arg0) + 0x74, sp8);
}

VERIFY(0x021A2B88, func_021A2B88);

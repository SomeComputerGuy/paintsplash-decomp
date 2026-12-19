#include "paintsplash.h"
#include "Class_023AE71C.h"
#include "g_globals.h"

static void func_023AE71C(Class_023AE71C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023AE71C, void, arg0, arg1);
    f32 temp_f0;
    s32 temp_ret;
    u32 temp_r12;
    u32 temp_r30;
    u32 temp_r30_2;
    u32 temp_r3;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_f0 = g_1003F1A0.get();
    gabi::store<s32>(arg0->field_0xE0.get() + 0x120, arg1);
    gabi::store<s32>(arg0->field_0xE0.get() + 0x128, 1);
    gabi::store<f32>(arg0->field_0xE0.get() + 0x12C, temp_f0);
    gabi::store<f32>(arg0->field_0xE0.get() + 0x130, temp_f0);
    gabi::store<f32>(arg0->field_0xE0.get() + 0x138, temp_f0);
    gabi::store<f32>(arg0->field_0xE0.get() + 0x13C, temp_f0);
    temp_r30 = arg0->field_0xE0.get();
    temp_r3 = (u32)gabi::call<s32>(0x022613F0, arg1);
    gabi::store<s32>(temp_r30 + 0x154, gabi::load<s32>(temp_r3));
    gabi::store<s32>(temp_r30 + 0x158, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(temp_r30 + 0x15C, gabi::load<s32>(temp_r3 + 8));
    temp_r30_2 = arg0->field_0xE0.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x168, arg0->field_0x164.get());
    temp_ret = gabi::call<s32>(0x0239E2D0, gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(temp_r30_2 + 0x168, sp8); gabi::store<u32>(temp_r30_2 + 0x16C, spC);
    temp_r12 = arg0->field_0xE0.get();
    gabi::store<s32>(temp_r12 + 0x160, gabi::load<s32>(temp_r12 + 0x168));
    gabi::store<s32>(temp_r12 + 0x164, gabi::load<s32>(temp_r12 + 0x16C));
}

VERIFY(0x023AE71C, func_023AE71C);

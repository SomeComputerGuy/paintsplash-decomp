#include "paintsplash.h"

static void func_02148DB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02148DB0, void, arg0);
    gabi::NativeFrame<0x88u> frame;
    f32 temp_f31;
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r9;
    u32 var_r25;
    u32 var_r26;
    u32 var_r27;

    temp_r3 = gabi::call<s32>(0x0214FCBC, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
    gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)(frame + 0x18), temp_r3);
    temp_r9 = gabi::load<s32>(arg0 + 0x1E0);
    gabi::store<s32>(arg0 + 0x300, gabi::load<s32>((frame + 0x18))); gabi::store<s32>(arg0 + 0x304, gabi::load<s32>((frame + 0x1C)));
    gabi::call<void>(0x0215028C, temp_r3, 0x10019CCC, gabi::load<s32>(gabi::load<u32>(temp_r9 + 0x7C) + 0x67C), 0x10019D0C);
    temp_f31 = gabi::load<f32>(0x10019CB0u);
    gabi::store<f32>(temp_r3 + 0x6C, temp_f31); gabi::store<f32>(temp_r3 + 0x70, temp_f31);
    gabi::call<void>(0x02414A40, temp_r3 + 0x2F0);
    gabi::call<void>(0x02134AD0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
    gabi::store<s8>(temp_r3 + 0x160, (s8)0);
    temp_r3_2 = gabi::call<s32>(0x0214FCBC, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
    gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)(frame + 0x28), temp_r3_2);
    temp_r12 = gabi::load<s32>(arg0 + 0x1E0);
    gabi::store<s32>(arg0 + 0x350, gabi::load<s32>((frame + 0x28))); gabi::store<s32>(arg0 + 0x354, gabi::load<s32>((frame + 0x2C)));
    gabi::call<void>(0x0215028C, temp_r3_2, 0x10019CE0, gabi::load<s32>(gabi::load<u32>(temp_r12 + 0x7C) + 0x67C), 0x10019D20);
    gabi::store<f32>(temp_r3_2 + 0x6C, temp_f31); gabi::store<f32>(temp_r3_2 + 0x70, temp_f31);
    gabi::call<void>(0x02414A40, temp_r3_2 + 0x2F0);
    gabi::call<void>(0x02134AD0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
    gabi::store<s8>(temp_r3_2 + 0x160, (s8)0);
    temp_r3_3 = gabi::call<s32>(0x0214FCBC, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
    gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)(frame + 0x38), temp_r3_3);
    temp_r12_2 = gabi::load<s32>(arg0 + 0x1E0);
    gabi::store<s32>(arg0 + 0x360, gabi::load<s32>((frame + 0x38))); gabi::store<s32>(arg0 + 0x364, gabi::load<s32>((frame + 0x3C)));
    gabi::call<void>(0x0215028C, temp_r3_3, 0x10019CF4, gabi::load<s32>(gabi::load<u32>(temp_r12_2 + 0x7C) + 0x67C), 0x10019D34);
    gabi::store<f32>(temp_r3_3 + 0x6C, temp_f31); gabi::store<f32>(temp_r3_3 + 0x70, temp_f31);
    gabi::call<void>(0x02414A40, temp_r3_3 + 0x2F0);
    gabi::call<void>(0x02134AD0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
    gabi::store<s8>(temp_r3_3 + 0x160, (s8)0);
    temp_r3_4 = gabi::call<s32>(0x0214FCBC, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
    gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)(frame + 0x48), temp_r3_4);
    temp_r10 = gabi::load<s32>(arg0 + 0x1E0);
    gabi::store<s32>(arg0 + 0x370, gabi::load<s32>((frame + 0x48))); gabi::store<s32>(arg0 + 0x374, gabi::load<s32>((frame + 0x4C)));
    gabi::call<void>(0x0215028C, temp_r3_4, 0x10019D4C, gabi::load<s32>(gabi::load<u32>(temp_r10 + 0x7C) + 0x67C), 0x10019CB4);
    gabi::store<f32>(temp_r3_4 + 0x6C, temp_f31); gabi::store<f32>(temp_r3_4 + 0x70, temp_f31);
    gabi::call<void>(0x02414A40, temp_r3_4 + 0x2F0);
    gabi::call<void>(0x02134AD0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
    var_r25 = 4u; gabi::store<s8>(temp_r3_4 + 0x160, (s8)0); var_r26 = 8u; var_r27 = (u32)(arg0 + 0x300);
    do {
        temp_r3_5 = gabi::call<s32>(0x0214FCBC, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
        gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)(frame + 0x8), temp_r3_5);
        gabi::store<s32>(var_r27 + 0x10, gabi::load<s32>((frame + 0x8)));
        var_r27 += 0x10;
        gabi::store<s32>(var_r27 + 4, gabi::load<s32>((frame + 0xC)));
        gabi::call<void>(0x0215028C, temp_r3_5, 0x10019D68, gabi::load<s32>(gabi::load<u32>(gabi::load<s32>(arg0 + 0x1E0) + 0x7C) + 0x67C), gabi::load<s32>(0x100B3B1C + (s32)var_r26));
        gabi::store<f32>(temp_r3_5 + 0x6C, temp_f31); gabi::store<f32>(temp_r3_5 + 0x70, temp_f31);
        gabi::call<void>(0x02414A40, temp_r3_5 + 0x2F0);
        gabi::call<void>(0x02134AD0, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
        var_r25 -= 1;
        var_r26 += 4;
        gabi::store<s8>(temp_r3_5 + 0x160, (s8)0);
    } while (var_r25 != 0);
    gabi::store<s8>(arg0 + 0x388, (s8)0); gabi::store<s8>(arg0 + 2, (s8)0);
}

VERIFY(0x02148DB0, func_02148DB0);

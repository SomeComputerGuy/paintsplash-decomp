#include "paintsplash.h"

static void func_02701900(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02701900, void, arg0);
    f32 temp_f0;
    f32 temp_f12;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7_2;
    u32 var_r12;
    u32 var_r12_2;
    u32 var_r7;
    u32 var_r9;

    var_ctr = 3; temp_f0 = gabi::load<f32>(0x100ABCD8u); temp_f12 = gabi::load<f32>(0x100ABCECu);
    gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x48, temp_f12); gabi::store<f32>(arg0 + 0xC, temp_f0); gabi::store<f32>(arg0 + 0x4C, temp_f12); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0 + 0x50, temp_f12); gabi::store<f32>(arg0 + 4, temp_f0); var_r7 = (u32)(arg0 + 0x50); gabi::store<s32>(arg0 + 0x14, 0);
    do {
        gabi::store<f32>(var_r7 + 4, temp_f12);
        var_r7 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r12 = (u32)(arg0 + 0x10); var_r7_2 = 2;
    do {
        gabi::store<f32>(var_r12 + 0x50, temp_f0);
        var_r12 += 0x50;
        var_r9 = var_r12 + 0x40; gabi::store<f32>(var_r12 + 0x40, temp_f12); gabi::store<s32>(var_r12 + 4, 0); gabi::store<f32>(var_r12 + 0x38, temp_f12); var_ctr_2 = 3; gabi::store<f32>(var_r12 + 0x3C, temp_f12);
loop_4:
        gabi::store<f32>(var_r9 + 4, temp_f12);
        var_r9 += 4;
        var_ctr_2 -= 1;
        if (var_ctr_2 != 0) {
            goto loop_4;
        }
        var_r7_2 -= 1;
    } while (var_r7_2 != 0);
    gabi::store<s8>(arg0 + 0x15E, (s8)0); gabi::store<s8>(arg0 + 0x167, (s8)0); var_r4 = 0; gabi::store<s8>(arg0 + 0x164, (s8)0); gabi::store<s8>(arg0 + 0x109, (s8)1); var_r5 = 4; gabi::store<s32>(arg0 + 0x160, 0); var_r3 = arg0 + 0x190; gabi::store<s8>(arg0 + 0x108, (s8)1); gabi::store<s32>(arg0 + 0x100, 0); gabi::store<s8>(arg0 + 0x165, (s8)0); gabi::store<s8>(arg0 + 0x15F, (s8)0); gabi::store<s8>(arg0 + 0x10B, (s8)0); gabi::store<s32>(arg0 + 0x168, 0); gabi::store<s8>(arg0 + 0x166, (s8)0); gabi::store<s8>(arg0 + 0x10A, (s8)0); gabi::store<s8>(arg0 + 0x15C, (s8)0); gabi::store<s32>(arg0 + 0x104, 0);
    do {
        gabi::call<void>(0x026F403C, var_r3);
        gabi::store<s8>(arg0 + 0x1D0 + var_r4, (s8)0);
        var_r5 -= 1;
        var_r4 += 1;
        var_r3 += 0x10;
    } while (var_r5 != 0);
    gabi::store<s16>(arg0 + 0x17A, (s16)0); gabi::store<s16>(arg0 + 0x178, (s16)0); gabi::store<s8>(arg0 + 0x176, (s8)0x7F); gabi::store<s8>(arg0 + 0x1DA, (s8)0x3C); gabi::store<s8>(arg0 + 0x1D4, (s8)0x7F); gabi::store<s8>(arg0 + 0x1D5, (s8)2); var_r6 = 0; gabi::store<s16>(arg0 + 0x1E0, (s16)0xFF); gabi::store<s8>(arg0 + 0x171, (s8)0x7F); gabi::store<s16>(arg0 + 0x18C, (s16)0); gabi::store<s8>(arg0 + 0x170, (s8)0x7F); gabi::store<s16>(arg0 + 0x18A, (s16)0); gabi::store<s8>(arg0 + 0x1E3, (s8)0x7F); gabi::store<s8>(arg0 + 0x17D, (s8)0); gabi::store<s8>(arg0 + 0x1D6, (s8)0); gabi::store<s8>(arg0 + 0x189, (s8)0); gabi::store<s8>(arg0 + 0x1D8, (s8)0); gabi::store<s16>(arg0 + 0x172, (s16)0); gabi::store<s16>(arg0 + 0x184, (s16)0); gabi::store<s8>(arg0 + 0x188, (s8)0); gabi::store<s16>(arg0 + 0x174, (s16)0); gabi::store<s8>(arg0 + 0x177, (s8)0x7F); gabi::store<s8>(arg0 + 0x1DC, (s8)0xFF); gabi::store<s16>(arg0 + 0x186, (s16)0); gabi::store<f32>(arg0 + 0x16C, temp_f12); gabi::store<s8>(arg0 + 0x183, (s8)0); gabi::store<s8>(arg0 + 0x1DD, (s8)0xFF); gabi::store<s8>(arg0 + 0x17C, (s8)0); gabi::store<s8>(arg0 + 0x1DF, (s8)0xFF); gabi::store<s16>(arg0 + 0x180, (s16)0); gabi::store<s8>(arg0 + 0x182, (s8)0); gabi::store<s8>(arg0 + 0x1DB, (s8)0); gabi::store<s8>(arg0 + 0x1DE, (s8)0xFF); gabi::store<s16>(arg0 + 0x17E, (s16)0); var_ctr_3 = 3; gabi::store<s8>(arg0 + 0x1D9, (s8)0x40);
    do {
        gabi::store<s8>(arg0 + 0x1E4 + var_r6, (s8)0);
        var_r6 += 1;
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    gabi::store<f32>(arg0 + 0x1E8, temp_f12); var_r12_2 = (u32)(arg0 + 0x1F2); gabi::store<f32>(arg0 + 0x1EC, temp_f12); gabi::store<s8>(arg0 + 0x1E2, (s8)0); var_ctr_4 = 0x10; gabi::store<s32>(arg0 + 0x1F0, -1);
    do {
        gabi::store<s16>(var_r12_2 + 2, (s16)-1);
        var_r12_2 += 2;
        var_ctr_4 -= 1;
    } while (var_ctr_4 != 0);
}

VERIFY(0x02701900, func_02701900);

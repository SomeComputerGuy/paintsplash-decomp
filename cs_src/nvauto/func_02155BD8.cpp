#include "paintsplash.h"

static void func_02155BD8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02155BD8, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f13;
    u32 var_r12;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_ctr;
    u8 temp_r12;
    u8 temp_r8;
    u32 temp_r11;
    u32 temp_r9;
    u32 var_r5;
    u32 var_r5_2;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x021302F0, arg0);
    callRet0 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x1001B0C5);
    gabi::store<s32>(arg0 + 0xBC8, gabi::load<s32>(callRet0 + 0xD8));
    callRet1 = gabi::call<s32>(0x021EC2B0, arg2);
    var_r12 = (u32)(callRet1 - 4); var_ctr = 0xD; var_r5 = (u32)(arg0 + 0x224);
    do {
        var_r12 += 4;
        gabi::store<s32>(var_r5 + 4, gabi::load<s32>(var_r12));
        var_r5 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r3 = gabi::call<s32>(0x021EC440, arg2);
    temp_f0 = gabi::load<f32>(arg0 + 0x230); temp_r8 = gabi::load<u8>(arg0 + 0x234);
    gabi::store<s8>(arg0 + 0x4A9, (s8)(gabi::load<u8>(arg0 + 0x235) ^ 1));
    gabi::store<u8>(arg0 + 0x4AA, temp_r8); gabi::store<s32>(arg0 + 0x25C, temp_r3); gabi::store<f32>(arg0 + 0xBCC, temp_f0);
    temp_r0 = gabi::load<s32>(arg0 + 0x120);
    gabi::store<u8>(arg0 + 0x4AC, gabi::load<u8>(0x1001B0C4u));
    temp_r12 = gabi::load<u8>(0x1001B0C4u);
    gabi::store<s8>(arg0 + 0x160, (s8)0); gabi::store<s32>(arg0 + 0x120, temp_r0 | 0x10000); gabi::store<u8>(arg0 + 0x4EC, temp_r12);
    if (temp_r3 != 0) {
        var_r5_2 = gabi::load<u32>(temp_r3 + 4);
loop_6:
        if (gabi::load<s32>(var_r5_2 + 4) != 0) {
block_5:
            var_r5_2 += 0x2C;
            goto loop_6;
        }
        if (gabi::load<s32>(var_r5_2 + 8) != 0) {
            goto block_5;
        }
        if (gabi::load<s32>(var_r5_2 + 0xC) != 0) {
            goto block_5;
        }
        if (gabi::load<s32>(var_r5_2 + 0x10) == 0) {
            goto block_10;
        }
        temp_r9 = gabi::load<u32>(arg0 + 0x1E8); temp_f0_2 = gabi::load<f32>(var_r5_2 + 0x18); temp_f13 = gabi::load<f32>(var_r5_2 + 0x1C);
        gabi::store<f32>(temp_r9 + 0x50, gabi::load<f32>(var_r5_2 + 0x14));
        gabi::store<f32>(temp_r9 + 0x54, temp_f0_2); gabi::store<f32>(temp_r9 + 0x58, temp_f13);
        temp_f12 = gabi::load<f32>(var_r5_2 + 0x20); temp_r11 = gabi::load<u32>(arg0 + 0x1E8); temp_f0_3 = gabi::load<f32>(var_r5_2 + 0x28);
        gabi::store<f32>(temp_r11 + 0x60, gabi::load<f32>(var_r5_2 + 0x24));
        gabi::store<f32>(temp_r11 + 0x5C, temp_f12); gabi::store<f32>(temp_r11 + 0x64, temp_f0_3);
        gabi::store<s32>(arg0 + 0x498, 0); gabi::store<s32>(arg0 + 0x52C, -1); gabi::store<s32>(arg0 + 0x4A4, 1); gabi::store<s32>(arg0 + 0x49C, 0);
        return;
    }
block_10:
    gabi::store<s32>(arg0 + 0x498, 0); gabi::store<s32>(arg0 + 0x49C, 0); gabi::store<s32>(arg0 + 0x52C, -1); gabi::store<s32>(arg0 + 0x4A4, 1);
}

VERIFY(0x02155BD8, func_02155BD8);

#include "paintsplash.h"

static void func_02387B3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02387B3C, void, arg0, arg1);
    f32 temp_f12;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 var_r10;
    s32 var_ctr;
    u32 temp_r8;
    u32 var_r9;
    f32 sp10;
    f32 spC;

    if ((s32)gabi::load<u8>(arg0 + 0x96) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x9A) != 0) {
            temp_r12 = gabi::load<u32>(arg1 + 8); var_ctr = 3;
            gabi::store<s32>(temp_r12, gabi::load<s32>(temp_r12) & 0x33FFFFFF); var_r10 = (u32)(arg0 + 0x10);
            var_r9 = gabi::load<u32>(arg1) - 4;
            do {
                gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r10 + 4));
                gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r10 + 8));
                gabi::store<s32>(var_r9 + 0xC, gabi::load<s32>(var_r10 + 0xC));
                var_r10 += 0x10;
                gabi::store<s32>(var_r9 + 0x10, gabi::load<s32>(var_r10));
                var_r9 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
            return;
        }
        if ((s32)gabi::load<u8>(arg0 + 0x9B) != 0) {
            temp_r12_2 = gabi::load<u32>(arg1 + 8);
            gabi::store<s32>(temp_r12_2, gabi::load<s32>(temp_r12_2) & 0x33FFFFFF);
            temp_f12 = gabi::load<f32>(arg0 + 0x20); spC = gabi::load<f32>(arg0 + 0x30); temp_r8 = gabi::load<u32>(arg1); sp10 = gabi::load<f32>(arg0 + 0x40);
            gabi::store<f32>(temp_r8 + 0xC, temp_f12); gabi::store<f32>(temp_r8 + 0x1C, spC); gabi::store<f32>(temp_r8 + 0x2C, sp10);
        }
    }
}

VERIFY(0x02387B3C, func_02387B3C);

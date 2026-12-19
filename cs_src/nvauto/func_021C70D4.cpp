#include "paintsplash.h"

static void func_021C70D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C70D4, void, arg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    u32 var_r10;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_ctr;
    s32 var_r29;
    u32 temp_r10;
    u32 temp_r8;
    u32 temp_r9_2;
    u32 var_r28;
    u32 temp_r11;
    u32 temp_r26;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r9;
    u32 var_r8;
    s32 callRet0;

    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x7C) + 0x14), arg0 + 0x28);
    if (gabi::load<s32>(arg0 + 0x98) != 0) {
        temp_r31 = arg0 + 0xA4; temp_f31 = gabi::load<f32>(0x100217ECu); var_r28 = 0x10u; var_r29 = 0; temp_r26 = (u32)(gabi::load<s32>(arg0 + 0x84) + 0x20);
        do {
            temp_r3 = gabi::load<s32>(temp_r31 + var_r29);
            if (temp_r3 != 0) {
                temp_r3_2 = (u32)gabi::call<s32>(0x021C888C, temp_r3);
                temp_r9 = gabi::load<u32>(temp_r3_2 + 0x74); var_ctr = 3; var_r10 = (u32)(arg0 + 0x38);
                var_r8 = temp_r9 + 0x1C;
                do {
                    gabi::store<s32>(var_r8 + 4, gabi::load<s32>(var_r10 + 4));
                    gabi::store<s32>(var_r8 + 8, gabi::load<s32>(var_r10 + 8));
                    gabi::store<s32>(var_r8 + 0xC, gabi::load<s32>(var_r10 + 0xC));
                    var_r10 += 0x10;
                    gabi::store<s32>(var_r8 + 0x10, gabi::load<s32>(var_r10));
                    var_r8 += 0x10;
                    var_ctr -= 1;
                } while (var_ctr != 0);
                gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
                temp_r11 = gabi::load<u32>(temp_r3_2 + 0x70); temp_f12 = gabi::load<f32>(arg0 + 0x48); temp_f13 = gabi::load<f32>(arg0 + 0x58); temp_f0 = gabi::load<f32>(arg0 + 0x68);
                if (gabi::load<f32>(temp_r11 + 0x20) != temp_f12) {
                    temp_r8 = gabi::load<u32>(temp_r11 + 0x10);
                    gabi::store<f32>(temp_r11 + 0x20, temp_f12);
                    gabi::store<s8>(temp_r8, (s8)1);
                }
                if (gabi::load<f32>(temp_r11 + 0x24) != temp_f13) {
                    temp_r9_2 = gabi::load<u32>(temp_r11 + 0x10);
                    gabi::store<f32>(temp_r11 + 0x24, temp_f13);
                    gabi::store<s8>(temp_r9_2, (s8)1);
                }
                if (gabi::load<f32>(temp_r11 + 0x28) != temp_f0) {
                    temp_r10 = gabi::load<u32>(temp_r11 + 0x10);
                    gabi::store<f32>(temp_r11 + 0x28, temp_f0);
                    gabi::store<s8>(temp_r10, (s8)1);
                }
                callRet0 = gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r31 + var_r29));
                gabi::call<void>(0x02380B00, gabi::load<s32>(callRet0 + 0x6C), gabi::load<s32>(arg0 + 0x78));
                temp_r3_3 = (u32)gabi::call<s32>(0x021C888C, gabi::load<s32>(temp_r31 + var_r29));
                gabi::store<s32>(temp_r3_3 + 0x88, gabi::load<s32>(temp_r3_3 + 0x88) & ~0x10000000 | (temp_f31 < gabi::fmuls_ppc(gabi::load<f32>(temp_r26 + 8), gabi::load<f32>(temp_r26))) << 0x1C & 0x10000000);
            }
            var_r28 -= 1;
            var_r29 += 4;
        } while (var_r28 != 0);
    }
}

VERIFY(0x021C70D4, func_021C70D4);

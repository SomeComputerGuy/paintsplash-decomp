#include "paintsplash.h"

struct Frame_0261D2DC {
    u8 sp4[0x3C];
};

static void func_0261D2DC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0261D2DC, void, arg0, arg1, arg2);
    gabi::Local<Frame_0261D2DC> frame;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f31;
    u32 var_r10;
    u32 var_r12;
    u32 var_r6;
    u32 var_r7;
    s32 temp_r10;
    s32 temp_r27;
    s32 temp_ret;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_r24;
    s32 var_r30;
    u8 var_r25;
    u8 var_r26;
    u8 var_r29;
    u32 temp_r29;
    u32 temp_r30;
    u32 temp_r31;
    u32 temp_r31_2;
    u32 temp_r3;
    u32 var_r11;
    u32 var_r6_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    gabi::call<s32>(0x02611510);
    temp_ret = gabi::call<s32>(0x0261046C);
    temp_r27 = arg0 + 8; temp_f31 = gabi::load<f32>(0x10090438u);
    temp_r30 = (u32)(temp_r27 + arg1 * 0x34); temp_r31 = (u32)(temp_r27 + arg2 * 0x34);
    if (temp_ret != 0 && gabi::load<s32>(temp_r30 + 0x20) < 0 && gabi::load<s32>(temp_r31 + 0x20) >= 0) {
        temp_f13 = gabi::load<f32>(0x10090440u); temp_f11 = gabi::fadds_ppc(temp_f31, gabi::load<f32>(temp_r31 + 0x14));
        temp_f28 = gabi::fdivs_ppc(gabi::fadds_ppc(temp_f31, gabi::load<f32>(temp_r31 + 0x10)), temp_f13);
        gabi::store<f32>(temp_r31 + 0x1C, gabi::load<f32>(0x10090444u));
        gabi::store<f32>(temp_r31 + 0xC, temp_f31);
        temp_f29 = gabi::fdivs_ppc(gabi::fadds_ppc(temp_f31, gabi::load<f32>(temp_r31 + 0x18)), temp_f13);
        gabi::store<f32>(temp_r31 + 4, temp_f31); gabi::store<f32>(temp_r31 + 8, temp_f31); gabi::store<s32>(temp_r31 + 0x24, 0);
        callRet0 = gabi::call<s32>(0x02611510);
        callRet1 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet0 + 0x58), arg2);
        gabi::call<void>(0x0242521C, gabi::load<s32>(callRet1), temp_f28, temp_f29, gabi::fdivs_ppc(temp_f11, temp_f13));
        callRet2 = gabi::call<s32>(0x02611510);
        gabi::call<void>(0x02181718, gabi::load<s32>(callRet2 + 0x5C), gabi::load<s32>(temp_r31 + 0x20));
    }
    temp_r10 = gabi::load<s32>(temp_r30 + 0x20); var_r7 = gabi::ea(frame.get()->sp4); var_r6 = temp_r30 - 4;
    gabi::store<s32>(temp_r30 + 0x20, gabi::load<s32>(temp_r31 + 0x20)); var_ctr = 0xD;
    gabi::store<s32>(temp_r31 + 0x20, temp_r10);
    do {
        var_r6 += 4;
        gabi::store<s32>(var_r7 + 4, gabi::load<s32>(var_r6));
        var_r7 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r12 = temp_r31 - 4; var_ctr_2 = 0xD; var_r6_2 = temp_r30 - 4;
    do {
        var_r12 += 4;
        gabi::store<s32>(var_r6_2 + 4, gabi::load<s32>(var_r12));
        var_r6_2 += 4;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    var_r10 = gabi::ea(frame.get()->sp4); var_ctr_3 = 0xD; var_r11 = temp_r31 - 4;
    do {
        var_r10 += 4;
        gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10));
        var_r11 += 4;
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    var_r24 = 0;
    if (gabi::load<s32>(arg0 + 0x142C) > 0) {
        var_r30 = 0;
        do {
            temp_r31_2 = (u32)(temp_r27 + var_r30);
            if (gabi::load<s32>(temp_r31_2 + 0x20) >= 0) {
                temp_r29 = gabi::load<u32>(temp_r31_2 + 0x2C);
                callRet3 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x026109A4, callRet3, gabi::load<s32>(temp_r31_2 + 0x20), gabi::load<s32>(temp_r29 + 0x50), temp_f31, temp_f31, temp_f31);
                temp_r3 = (u32)gabi::call<s32>(0x021EC5D4, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(temp_r31_2 + 0x2C) + 8) + 0x10));
                var_r25 = gabi::load<u8>(temp_r3 + 4); var_r26 = gabi::load<u8>(temp_r3 + 5); var_r29 = gabi::load<u8>(temp_r3 + 6);
                if (gabi::load<f32>(temp_r31_2 + 0x10) != temp_f31) {
                    var_r25 = 0u;
                }
                if (gabi::load<f32>(temp_r31_2 + 0x14) != temp_f31) {
                    var_r26 = 0u;
                }
                if (gabi::load<f32>(temp_r31_2 + 0x18) != temp_f31) {
                    var_r29 = 0u;
                }
                callRet4 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x02180B2C, gabi::load<s32>(callRet4 + 0x5C), gabi::load<s32>(temp_r31_2 + 0x20), (s32)var_r25, (s32)var_r26, (s32)var_r29);
                gabi::call<s32>(0x02611510);
                callRet5 = gabi::call<s32>(0x0261046C);
                if (callRet5 != 0) {
                    temp_f28_2 = gabi::load<f32>(temp_r31_2 + 4); temp_f30 = gabi::load<f32>(temp_r31_2 + 0xC); temp_f29_2 = gabi::load<f32>(temp_r31_2 + 8);
                    callRet6 = gabi::call<s32>(0x02611510);
                    gabi::call<void>(0x0218126C, gabi::load<s32>(callRet6 + 0x5C), gabi::load<s32>(temp_r31_2 + 0x20), temp_f28_2, temp_f29_2, temp_f30);
                }
            }
            var_r24 += 1;
            var_r30 += 0x34;
        } while (var_r24 < gabi::load<s32>(arg0 + 0x142C));
    }
}

VERIFY(0x0261D2DC, func_0261D2DC);

#include "paintsplash.h"

static void func_0219DE0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219DE0C, void, arg0);
    gabi::NativeFrame<0xF8u> frame;
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_ret;
    s32 var_r24;
    s32 var_r25;
    u32 var_r4;
    u32 temp_r28;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    var_r24 = 0;
    if (gabi::load<s32>(arg0 + 0x2C28) > 0) {
        temp_f31 = gabi::load<f32>(0x1001FBACu); temp_f29 = gabi::load<f32>(0x1001FEACu); temp_f26 = gabi::load<f32>(0x1001FE98u); temp_f30 = gabi::load<f32>(0x1001FBA8u); temp_f28 = gabi::load<f32>(0x1001FEA4u); temp_f27 = gabi::load<f32>(0x1001FE9Cu); temp_f24 = gabi::load<f32>(0x1001FEA8u); var_r25 = 0; temp_f25 = gabi::load<f32>(0x1001FEA0u);
        do {
            temp_r28 = (u32)(arg0 + 0x25C + var_r25);
            temp_r31 = gabi::load<s32>(temp_r28 + 0x58);
            if (temp_r31 >= 0 && (s32)gabi::load<u8>(temp_r28 + 0x60) != 0 && (s32)gabi::load<u8>(temp_r28 + 0x61) == 0) {
                gabi::store<u8>(temp_r28 + 0x61, 1u);
                gabi::call<void>(0x025A1B34, 0x1001FEB0, 0x1001FEB4, 0, 0x21, temp_f30, temp_f30, temp_f31);
                temp_f0 = gabi::load<f32>(0x100D6AB8u); gabi::store<f32>((frame + 0x14), temp_f30);
                temp_f13 = gabi::fnmsubs(gabi::fmuls_ppc((f32)(f64)gabi::load<s32>(arg0 + 0x2C24), temp_f0), temp_f29, gabi::load<f32>(0x100D6ABCu)); gabi::store<f32>((frame + 0x10), temp_f30);
                temp_f23 = gabi::fmadds(temp_f0, (f32)(f64)temp_r31, temp_f13);
                gabi::call<void>(0x0218A6C0, gabi::load<s32>(0x100B5F44u), temp_r31, (s32)(frame + 0x10), (s32)(frame + 0x14));
                temp_f13_2 = gabi::load<f32>(0x100D6AC0u);
                temp_f20 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r28 + 0x3C), gabi::load<f32>(temp_r28 + 0x48)), temp_f13_2); temp_f21 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r28 + 0x44), gabi::load<f32>(temp_r28 + 0x50)), temp_f13_2); temp_f22 = gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r28 + 0x40), gabi::load<f32>(temp_r28 + 0x4C)), temp_f13_2);
                gabi::call<void>(0x0217CE2C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31);
                gabi::call<void>(0x0217B134, (s32)gabi::cpu->r[3], 0, 0, 0, 2);
                gabi::call<void>(0x0217CE9C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, temp_f23, temp_f24, temp_f27);
                gabi::call<void>(0x0217CE3C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, 0xC8 - temp_r31 * 2);
                gabi::call<void>(0x0217CED0, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, temp_f26, temp_f26);
                gabi::call<void>(0x0217CE4C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, gabi::load<f32>((frame + 0x10)), gabi::load<f32>((frame + 0x14)), temp_f27);
                gabi::call<void>(0x0217CFEC, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, temp_f20, temp_f21, temp_f22);
                gabi::call<void>(0x0217D034, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, 1);
                gabi::call<void>(0x0217CFDC, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, temp_f28);
                temp_ret = gabi::call<s32>(0x02130128, gabi::load<s32>(0x100B5F44u) + 0x668, var_r24); temp_retR4 = gabi::cpu->r[4];
                var_r4 = temp_retR4;
                if (gabi::load<u32>(gabi::load<u32>(temp_ret) + 0x100) >> 2 & 1) {
                    var_r4 = (u32)temp_r31;
                    gabi::call<void>(0x0217CEE4, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), (s32)var_r4, temp_f25, temp_f30);
                }
                temp_r5 = gabi::load<s32>(0x100B5F44u);
                temp_r3 = gabi::load<s32>(temp_r5 + 0x2C);
                temp_r6 = gabi::load<u32>(temp_r3 + 4);
                callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r6 + 0x34), temp_r3, var_r4, temp_r5, temp_r6);
                if (callRet0 != 0) {
                    gabi::call<void>(0x0217CE2C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31);
                    temp_r3_2 = (u32)gabi::call<s32>(0x0217AD10, (s32)gabi::cpu->r[3]);
                    temp_r4 = gabi::load<s32>(temp_r3_2 + 0x57CC);
                    temp_r3_3 = gabi::load<u32>(temp_r3_2 + temp_r4 * 0x28 + 0x38);
                    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x24) + 0xBC), temp_r3_3, temp_r4);
                    gabi::call<void>(0x0239BD08, callRet1, gabi::load<s32>(gabi::load<u32>(temp_r28 + 0x68)));
                    callRet2 = gabi::call<s32>(0x02130128, gabi::load<s32>(0x100B5F44u) + 0x668, var_r24);
                    gabi::call<void>(0x0217D14C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31, gabi::load<s32>(gabi::load<u32>(callRet2) + 0xDC));
                }
            }
            var_r24 += 1;
            var_r25 += 0x6C;
        } while (var_r24 < gabi::load<s32>(arg0 + 0x2C28));
    }
}

VERIFY(0x0219DE0C, func_0219DE0C);

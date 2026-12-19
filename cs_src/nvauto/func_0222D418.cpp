#include "paintsplash.h"

static s32 func_0222D418(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222D418, s32, arg0);
    f32 temp_f0;
    f32 temp_f31;
    f32 var_f30;
    s32 temp_r10_2;
    s32 temp_r10_3;
    s32 temp_r10_4;
    s32 temp_r11;
    s32 temp_r11_3;
    s32 temp_r11_4;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 var_r4;
    u32 temp_r7_2;
    u32 temp_r8;
    u8 temp_r0;
    u32 temp_r10;
    u32 temp_r10_5;
    u32 temp_r11_2;
    u32 temp_r12_4;
    u32 temp_r7;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_ret_4R4;

    temp_r10 = gabi::load<u32>(arg0 + 0xF8);
    if (temp_r10 == 0u || gabi::load<u32>(arg0 + 0xFC) != gabi::load<u32>(temp_r10 + 0x1D0) || gabi::load<s32>(temp_r10 + 0x1DC) <= 0) {
        return 0;
    }
    temp_f31 = gabi::load<f32>(0x10028210u);
    if ((s32)gabi::load<u8>(arg0 + 0x84) == 0) {
        temp_f0 = gabi::load<f32>(arg0 + 0xE0);
        if (temp_f0 > temp_f31) {
            temp_r7 = gabi::load<u32>(arg0 + 0xF8);
            gabi::store<f32>(arg0 + 0xE0, gabi::fsubs_ppc(temp_f0, gabi::load<f32>(gabi::load<u32>(arg0 + 0xDC) + 0x10)));
            gabi::store<s8>(temp_r7 + 2, (s8)1); gabi::store<s8>(temp_r7 + 3, (s8)1);
            return 1;
        }
    }
    callRet0 = gabi::call<s32>(0x025DEC90);
    temp_r7_2 = (u32)(gabi::load<s32>(arg0 + 0xD0) ^ callRet0);
    temp_r8 = temp_r7_2 - 1;
    if (temp_r7_2 - temp_r8 - !(temp_r8 < temp_r7_2) == 0) {
        var_r4 = temp_f31 == temp_f31;
        gabi::call<void>(0x026ABDB4, (s32)gabi::load<u32>(arg0 + 0xF8), var_r4);
        if (gabi::load<u32>(arg0 + 0x5C) != 0u) {
            goto block_16;
        }
        goto block_20;
    }
    callRet1 = gabi::call<s32>(0x025DEC90);
    gabi::store<s32>(arg0 + 0xD0, callRet1);
    callRet2 = gabi::call<s32>(0x025DDDF4);
    if (gabi::load<s32>(arg0 + 0xC8) & callRet2) {
        var_f30 = gabi::fmuls_ppc(temp_f31, gabi::load<f32>(arg0 + 0xD4));
        temp_ret = gabi::call<s32>(0x025DDDF4);
        temp_r11 = gabi::load<s32>(arg0 + 0xCC); temp_r12 = gabi::load<s32>(arg0 + 0xC8);
        temp_r10_2 = temp_r11 & ~temp_ret; gabi::store<f32>(arg0 + 0xD8, var_f30);
        gabi::store<s32>(arg0 + 0xC8, temp_r12 | temp_r10_2); gabi::store<s32>(arg0 + 0xCC, temp_r11 & ~temp_r10_2);
    } else {
        temp_r11_2 = gabi::load<u32>(arg0 + 0xDC);
        if (temp_r11_2 != 0u) {
            var_f30 = gabi::fmuls_ppc(gabi::load<f32>(temp_r11_2 + 0x10), gabi::load<f32>(arg0 + 0xD4));
            temp_ret_2 = gabi::call<s32>(0x025DDDF4);
            temp_r11_3 = gabi::load<s32>(arg0 + 0xCC); temp_r12_2 = gabi::load<s32>(arg0 + 0xC8);
            temp_r10_3 = temp_r11_3 & ~temp_ret_2; gabi::store<f32>(arg0 + 0xD8, var_f30);
            gabi::store<s32>(arg0 + 0xC8, temp_r12_2 | temp_r10_3); gabi::store<s32>(arg0 + 0xCC, temp_r11_3 & ~temp_r10_3);
        } else {
            var_f30 = gabi::fmuls_ppc(gabi::load<f32>(0x10028200u), gabi::load<f32>(arg0 + 0xD4));
            temp_ret_3 = gabi::call<s32>(0x025DDDF4);
            temp_r11_4 = gabi::load<s32>(arg0 + 0xCC); temp_r12_3 = gabi::load<s32>(arg0 + 0xC8);
            temp_r10_4 = temp_r11_4 & ~temp_ret_3; gabi::store<f32>(arg0 + 0xD8, var_f30);
            gabi::store<s32>(arg0 + 0xC8, temp_r12_3 | temp_r10_4); gabi::store<s32>(arg0 + 0xCC, temp_r11_4 & ~temp_r10_4);
        }
    }
    var_r4 = var_f30 == temp_f31;
    gabi::call<void>(0x026ABDB4, (s32)gabi::load<u32>(arg0 + 0xF8), var_r4);
    if (gabi::load<u32>(arg0 + 0x5C) != 0u) {
block_16:
        if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x5C) + 0x38) != 0) {
            if (gabi::load<u32>(arg0 + 0x5C) == 0u || ((temp_ret_4 = gabi::call<s32>(0x02231460, (s32)gabi::load<u32>(arg0 + 0x5C)), temp_ret_4R4 = gabi::cpu->r[4], temp_ret_4), (var_r4 = (s32)temp_ret_4R4), temp_ret_4 == 0 != 0)) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x54) + 0x34), arg0, var_r4);
                return 1;
            }
            goto block_21;
        }
        goto block_20;
    }
block_20:
    temp_r12_4 = gabi::load<u32>(arg0 + 0x78);
    if (temp_r12_4 == 0u) {
block_21:
        gabi::call<void>(0x026ABDBC, (s32)gabi::load<u32>(arg0 + 0xF8), gabi::load<u8>(arg0 + 0x85) ^ 1);
        temp_r9 = gabi::load<u32>(arg0 + 0xF8);
        gabi::store<s32>(temp_r9 + 0x294, gabi::load<s32>(arg0 + 0xE8));
        gabi::store<s32>(temp_r9 + 0x298, gabi::load<s32>(arg0 + 0xEC));
        gabi::store<s32>(temp_r9 + 0x29C, gabi::load<s32>(arg0 + 0xF0));
        gabi::call<void>(0x0222D3C0, arg0);
        if (gabi::load<s32>(arg0 + 0xE4) > 0) {
            goto block_24;
        }
    } else {
        temp_r0 = gabi::load<u8>(temp_r12_4 + 0x16);
        gabi::store<u8>(arg0 + 0x85, temp_r0);
        gabi::call<void>(0x026ABDBC, (s32)gabi::load<u32>(arg0 + 0xF8), temp_r0 ^ 1);
        temp_r9_2 = gabi::load<u32>(arg0 + 0xF8);
        gabi::store<s32>(temp_r9_2 + 0x294, gabi::load<s32>(arg0 + 0xE8));
        gabi::store<s32>(temp_r9_2 + 0x298, gabi::load<s32>(arg0 + 0xEC));
        gabi::store<s32>(temp_r9_2 + 0x29C, gabi::load<s32>(arg0 + 0xF0));
        gabi::call<void>(0x0222D3C0, arg0);
        if (gabi::load<s32>(arg0 + 0xE4) > 0) {
block_24:
            gabi::call<void>(0x026ABCA8, (s32)gabi::load<u32>(arg0 + 0xF8), gabi::load<s32>(arg0 + 0xE4));
            gabi::store<s32>(arg0 + 0xE4, 0);
        }
    }
    temp_r10_5 = gabi::load<u32>(arg0 + 0xF8);
    gabi::store<s32>(temp_r10_5 + 0x278, gabi::load<s32>(arg0 + 0x8C));
    gabi::store<s32>(temp_r10_5 + 0x27C, gabi::load<s32>(arg0 + 0x90));
    gabi::store<s32>(temp_r10_5 + 0x280, gabi::load<s32>(arg0 + 0x94));
    gabi::store<s32>(temp_r10_5 + 0x284, gabi::load<s32>(arg0 + 0x98));
    return 1;
}

VERIFY(0x0222D418, func_0222D418);

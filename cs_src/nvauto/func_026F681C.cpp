#include "paintsplash.h"

static s32 func_026F681C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026F681C, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r8;
    u32 temp_r3_4;
    u32 temp_r10;
    u32 temp_r3_6;
    u32 var_r12;
    s32 callRet0;
    u8 callRet1;
    u8 callRet2;
    u8 callRet3;
    f32 callRet4;
    u8 callRet5;
    u8 callRet6;
    u8 callRet7;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0 && arg2 >= 0) {
        temp_r8 = gabi::load<s32>(arg0 + 4);
        callRet0 = gabi::call<s32>(0x026F6298, temp_r8);
        if (arg2 < gabi::load<s32>(callRet0)) {
            temp_r3 = gabi::call<s32>(0x026F62A4, temp_r8, arg2);
            if (temp_r3 != 0) {
                temp_r3_2 = gabi::call<s32>(0x026F6414, temp_r3, arg3);
                if (temp_r3_2 != 0) {
                    temp_r3_3 = gabi::call<s32>(0x026F6424, temp_r3_2, arg4);
                    if (temp_r3_3 != 0) {
                        temp_r10 = gabi::load<u32>(temp_r3_3);
                        temp_r3_4 = (u32)gabi::call<s32>(0x026F628C, temp_r8);
                        var_r12 = 0u;
                        if (temp_r10 < gabi::load<u32>(temp_r3_4)) {
                            var_r12 = temp_r3_4 + 4 + temp_r10 * 8;
                        }
                        if (var_r12 == 0u || gabi::load<s32>(var_r12 + 4) == -1) {
                            return 0;
                        }
                        gabi::store<s32>(arg1, gabi::load<s32>(var_r12));
                        gabi::store<s32>(arg1 + 4, gabi::load<s32>(var_r12 + 4));
                        temp_r3_5 = gabi::call<s32>(0x026F675C, temp_r3_3);
                        if (temp_r3_5 == 0) {
                            callRet1 = gabi::call<u8>(0x026F6434, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x11, callRet1);
                            callRet2 = gabi::call<u8>(0x026F6454, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x12, callRet2);
                            callRet3 = gabi::call<u8>(0x026F64C0, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x13, callRet3);
                            callRet4 = gabi::call<f32>(0x026F652C, temp_r3_3);
                            gabi::store<f32>(arg1 + 8, callRet4);
                            callRet5 = gabi::call<u8>(0x026F6598, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x14, callRet5);
                            callRet6 = gabi::call<u8>(0x026F660C, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x15, callRet6);
                            callRet7 = gabi::call<u8>(0x026F6678, temp_r3_3);
                            gabi::store<u8>(arg1 + 0x16, callRet7);
                            temp_r3_6 = (u32)gabi::call<s32>(0x026F66E4, temp_r3_3);
                            gabi::store<s32>(arg1 + 0xC, gabi::load<s32>(temp_r3_6));
                            gabi::store<u8>(arg1 + 0x10, gabi::load<u8>(temp_r3_6 + 4));
                            return 1;
                        }
                        gabi::store<u8>(arg1 + 0x11, gabi::load<u8>(temp_r3_5 + 3));
                        gabi::store<u8>(arg1 + 0x12, gabi::load<u8>(temp_r3_5 + 7));
                        gabi::store<u8>(arg1 + 0x13, gabi::load<u8>(temp_r3_5 + 0xB));
                        gabi::store<f32>(arg1 + 8, gabi::load<f32>(temp_r3_5 + 0xC));
                        gabi::store<u8>(arg1 + 0x14, gabi::load<u8>(temp_r3_5 + 0x13));
                        gabi::store<u8>(arg1 + 0x15, gabi::load<u8>(temp_r3_5 + 0x12));
                        gabi::store<u8>(arg1 + 0x16, gabi::load<u8>(temp_r3_5 + 0x11));
                        gabi::store<s32>(arg1 + 0xC, gabi::load<s32>(temp_r3_5 + 0x20));
                        gabi::store<u8>(arg1 + 0x10, gabi::load<u8>(temp_r3_5 + 0x24));
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

VERIFY(0x026F681C, func_026F681C);

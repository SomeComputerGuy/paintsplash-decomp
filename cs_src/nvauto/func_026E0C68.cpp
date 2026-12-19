#include "paintsplash.h"

static s32 func_026E0C68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026E0C68, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r27;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    var_r27 = 0;
    if (arg4 != 0) {
        gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3 + 8));
        temp_r7 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg1 + 8);
        gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3 + 0xC));
        callRet0 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg1 + 0xC);
        var_r27 = temp_r7 | callRet0;
        if (arg5 != 0) {
            if (gabi::load<s32>(0x100D2600u) == 0) {
                gabi::store<s32>(0x100D2600u, 1);
                gabi::call<void>(0x026DABF0, 0x100D1D10);
                gabi::call<void>(0x0274626C, 0x100CE4EC);
            }
            if (gabi::load<s32>(0x100D1D24u) == 2) {
                gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3));
                temp_r8_2 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg2);
                gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3 + 4));
                callRet1 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg2 + 4);
                return (var_r27 | temp_r8_2 | callRet1) != 0;
            }
            goto block_6;
        }
    }
block_6:
    gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3));
    temp_r8 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg1);
    gabi::call<void>(0x026E0A8C, gabi::load<f32>(arg3 + 4));
    callRet2 = gabi::call<s32>(0x026E0AD0, (s32)gabi::cpu->r[3], arg1 + 4);
    return (var_r27 | temp_r8 | callRet2) != 0;
}

VERIFY(0x026E0C68, func_026E0C68);

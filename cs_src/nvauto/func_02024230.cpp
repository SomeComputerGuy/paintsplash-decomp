#include "paintsplash.h"

static s32 func_02024230(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02024230, s32, arg0, arg1);
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r3_2;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    u32 var_r12;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x0209E3CC);
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(callRet0) + 0x1C), callRet0);
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xEC), temp_r3, 0x10003148);
    temp_r31 = gabi::call<s32>(0x020075F0, callRet1);
    var_r26 = 0; var_r27 = 0;
    var_r25 = gabi::call<s32>(0x0211E5D8, arg1, arg0, 0);
    callRet2 = gabi::call<s32>(0x020075F8, temp_r31);
    gabi::call<void>(0x02008764, temp_r31, callRet2 + 1);
    if (var_r25 != -1) {
        do {
            temp_r30 = gabi::call<s32>(0x0211E540, arg1, var_r26);
            callRet3 = gabi::call<s32>(0x02007604, temp_r31, var_r27);
            gabi::call<void>(0x02012844, callRet3, temp_r30, var_r25 - var_r26);
            var_r27 += 1;
            callRet4 = gabi::call<s32>(0x0211E628, arg0);
            var_r26 = var_r25 + callRet4;
            var_r25 = gabi::call<s32>(0x0211E5D8, arg1, arg0, var_r26);
            callRet5 = gabi::call<s32>(0x020075F8, temp_r31);
            gabi::call<void>(0x02008764, temp_r31, callRet5 + 1);
        } while (var_r25 != -1);
    }
    temp_r30_2 = gabi::call<s32>(0x02007604, temp_r31, var_r27);
    temp_r3_2 = gabi::call<s32>(0x0211E540, arg1, var_r26);
    var_r12 = (u32)(temp_r3_2 - 1);
    do {
        var_r12 += 1;
    } while ((s32)gabi::load<u8>(var_r12) != 0);
    gabi::call<void>(0x02012844, temp_r30_2, temp_r3_2, (s32)(var_r12 - temp_r3_2));
    return temp_r31;
}

VERIFY(0x02024230, func_02024230);

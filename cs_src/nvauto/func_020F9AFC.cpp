#include "paintsplash.h"

static s32 func_020F9AFC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020F9AFC, s32, arg0, arg1, arg2);
    s32 temp_r27;
    s32 temp_r30_2;
    s32 temp_r5;
    s32 temp_r9;
    s32 var_r29;
    s32 var_r31;
    s32 var_r5;
    u32 var_r28;
    u32 temp_r30;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x14)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0x10012F58);
        gabi::call<void>(0x020274C8, var_r31 + 8);
        gabi::call<void>(0x0202750C, var_r31 + 8, 1);
        gabi::store<s32>(var_r31 + 4, arg1);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x2C), arg1, 1);
        gabi::store<s8>(var_r31 + 0xD, (s8)0);
        var_r5 = gabi::load<s32>(var_r31 + 4); temp_r9 = (s32)(gabi::load<s32>(var_r31 + 0xC) & 0xBFFFFFFFu);
        gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s32>(var_r31 + 0xC, temp_r9);
        if (gabi::load<s32>(var_r5 + 0x9C) & 4) {
            gabi::call<void>(0x020AB0E0, gabi::load<s32>(var_r5 + 0x12C) + 0x1DC8, var_r31, var_r5);
            var_r5 = gabi::load<s32>(var_r31 + 4);
        }
        gabi::call<void>(0xC0004898, var_r31 + 0x14, 0, gabi::load<s32>(var_r5 + 0x18) - 0x14);
        if (arg2 == 0) {
            temp_r5 = gabi::load<s32>(var_r31 + 4); var_r28 = 0u;
            temp_r27 = gabi::load<s32>(temp_r5 + 0x12C);
            if (gabi::load<u32>(temp_r5 + 0x24) > 0) {
                var_r29 = 0;
                do {
                    temp_r30 = gabi::load<u32>(gabi::load<s32>((u32)gabi::load<s32>(var_r31 + 4) + 0x20) + var_r29);
                    callRet0 = gabi::call<s32>(0x020A7280, (s32)(temp_r30 + 0x10));
                    if (callRet0 != 0 && !(gabi::load<s32>(temp_r30 + 0x1C) & 0x20000000) && (((temp_r4 = gabi::load<u32>(temp_r30 + 0x14)), (gabi::load<s32>(temp_r30 + 0x1C) & 0x80000000u) == 0 == 0) || gabi::load<s32>(temp_r4 + 0x9C) & 1)) {
                        temp_r30_2 = gabi::load<s32>(temp_r30 + 0x20);
                        callRet1 = gabi::call<s32>(0x020F9A38, var_r31, (s32)temp_r4, temp_r27);
                        gabi::store<s32>(var_r31 + temp_r30_2, callRet1);
                    }
                    var_r29 += 4;
                    var_r28 += 1;
                } while (var_r28 < gabi::load<u32>(gabi::load<s32>(var_r31 + 4) + 0x24));
            }
        }
    }
    return var_r31;
}

VERIFY(0x020F9AFC, func_020F9AFC);

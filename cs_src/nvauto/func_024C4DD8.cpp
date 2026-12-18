#include "paintsplash.h"

static s32 func_024C4DD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C4DD8, s32, arg0);
    s32 temp_r27;
    s32 var_r26;
    s32 var_r31;
    u32 var_r12;
    u32 var_r6;
    u8 temp_r0;
    u8 temp_r7;
    u32 temp_r12;
    u32 temp_r25;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    temp_r12 = gabi::load<u32>(0x100B5F44u);
    var_r31 = gabi::load<s32>(temp_r12 + 0x66C); var_r26 = 0; temp_r25 = temp_r12 + 0x668;
    if (var_r31 != 0) {
        var_r31 = gabi::load<s32>(temp_r25 + 8) - var_r31 >> 2;
    }
    if (var_r31 > 0) {
loop_4:
        callRet0 = gabi::call<s32>(0x02130128, (s32)temp_r25, var_r26);
        if (!(gabi::load<s32>(gabi::load<u32>(callRet0) + 0x100) & 1) && gabi::call<s32>(0x02425C20, gabi::load<s32>(gabi::call<s32>(0x02130128, (s32)temp_r25, var_r26))) == 0) {
            callRet1 = gabi::call<s32>(0x02130128, (s32)temp_r25, var_r26);
            callRet2 = gabi::call<s32>(0x022035BC, gabi::load<s32>(gabi::load<u32>(callRet1) + 0xDC));
            temp_r27 = gabi::load<s32>(callRet2);
            callRet3 = gabi::call<s32>(0x0211E564, arg0);
            var_r6 = (u32)(callRet3 - 1); var_r12 = (u32)(temp_r27 - 1);
loop_7:
            var_r12 += 1;
            temp_r7 = gabi::load<u8>(var_r12);
            var_r6 += 1;
            temp_r0 = gabi::load<u8>(var_r6);
            if (temp_r7 == temp_r0) {
                if (temp_r7 != 0) {
                    goto loop_7;
                }
            }
            if (temp_r7 - temp_r0 == 0) {
                callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::store<s32>(callRet4 + 0x14, 1);
                return 1;
            }
            goto block_11;
        }
block_11:
        var_r31 -= 1;
        var_r26 += 1;
        if (var_r31 == 0) {
            callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet5 + 0x14, 1);
            return 0;
        }
        goto loop_4;
    }
    callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet6 + 0x14, 1);
    return 0;
}

VERIFY(0x024C4DD8, func_024C4DD8);

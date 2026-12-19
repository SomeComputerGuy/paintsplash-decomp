#include "paintsplash.h"

static s32 func_023FED78(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023FED78, s32, arg0, arg1, arg2, arg3);
    s32 var_r22;
    u32 var_r10;
    u32 var_r24;
    u32 temp_r26;
    u32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r31 = 0u; var_r24 = 0u; var_r10 = gabi::load<u32>(0x419938 + arg0);
    if (var_r10 > 0) {
        var_r22 = 0;
loop_2:
        temp_r26 = (u32)(gabi::load<s32>(0x419934 + arg0) + var_r22);
        if ((s32)gabi::load<u8>(temp_r26 + 0x2E0) == 0 && ((s32)gabi::load<u8>(temp_r26 + 0x2CD) == 0 || gabi::load<s16>(arg2) < 0)) {
            if (gabi::load<s32>(temp_r26 + 0x1DC) > 0) {
                callRet0 = gabi::call<s32>(0x024104C8, (s32)temp_r26, arg1, arg3, gabi::load<f32>(0x100B5678u));
                if (callRet0 != 0) {
                    goto block_7;
                }
                goto block_9;
            }
            callRet1 = gabi::call<s32>(0x024104C8, (s32)temp_r26, arg1, arg3, gabi::load<f32>(0x100B567Cu));
            if (callRet1 == 0) {
block_9:
                var_r10 = gabi::load<u32>(arg0 + 0x419934 + 4);
                var_r22 += 0x380;
                var_r24 += 1;
                goto block_11;
            }
block_7:
            var_r31 = temp_r26;
        } else {
            var_r24 += 1;
            var_r22 += 0x380;
block_11:
            if (var_r24 < var_r10) {
                goto loop_2;
            }
        }
    }
    return (s32)var_r31;
}

VERIFY(0x023FED78, func_023FED78);

#include "paintsplash.h"

static void func_023C96E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C96E4, void, arg0);
    s32 var_r27;
    s32 var_r29;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;

    var_r29 = 0; var_r27 = 8;
loop_1:
    if (gabi::load<s32>(arg0 + var_r29) != 0) {
        temp_r3 = gabi::load<u32>(arg0 + var_r29);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x6C), temp_r3);
        if (callRet0 == 0) {
            temp_r3_2 = gabi::load<u32>(arg0 + var_r29);
            if (temp_r3_2 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0xC), temp_r3_2, 3);
                gabi::store<s32>(arg0 + var_r29, 0);
                var_r27 -= 1;
                var_r29 += 4;
                if (var_r27 == 0) {
                    return;
                }
                goto loop_1;
            }
            goto block_7;
        }
        temp_r3_3 = gabi::load<u32>(arg0 + var_r29);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x74), temp_r3_3);
        goto block_7;
    }
block_7:
    var_r27 -= 1;
    var_r29 += 4;
    if (var_r27 == 0) {
        return;
    }
    goto loop_1;
}

VERIFY(0x023C96E4, func_023C96E4);

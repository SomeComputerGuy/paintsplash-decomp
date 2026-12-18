#include "paintsplash.h"

static void func_0257831C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257831C, void, arg0);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        var_r28 = 4; var_r27 = 0;
loop_2:
        temp_r3 = gabi::call<s32>(0x02318160, gabi::load<s32>(0x100B5F08u), var_r27);
        if (temp_r3 == 0) {
            var_r28 -= 1;
            var_r27 += 1;
            if (var_r28 != 0) {
                goto loop_2;
            }
        }
        gabi::call<void>(0x02316E10, temp_r3, 0, 1, 0);
    }
    if (arg0 == 0) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet1 + 0x14, 1);
        return;
    }
    var_r28_2 = 4; var_r31 = 0;
loop_8:
    temp_r3_2 = gabi::call<s32>(0x02318160, gabi::load<s32>(0x100B5F08u), var_r31);
    if (temp_r3_2 == 0) {
        var_r28_2 -= 1;
        var_r31 += 1;
        if (var_r28_2 != 0) {
            goto loop_8;
        }
    }
    temp_r31 = gabi::call<s32>(0x02317CEC, temp_r3_2);
    callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet2 + 0x14, temp_r31 ^ 1);
}

VERIFY(0x0257831C, func_0257831C);

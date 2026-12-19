#include "paintsplash.h"

static s32 func_020261B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020261B0, s32, arg0, arg1);
    u32 temp_r29_2;
    u32 temp_r29_3;
    s32 temp_r30;
    s32 var_r4;
    u32 temp_r28_2;
    u32 temp_r28_3;
    u32 temp_r29;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_ret;
    u32 temp_r28;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    var_r4 = arg1;
    temp_r30 = var_r4; temp_r3 = gabi::load<u32>(arg0 + 8);
    if (temp_r3 != 0u) {
        var_r4 = (s32)((void)gabi::call_ptr<u64>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3), gabi::cpu->r[4]);
    }
    gabi::store<s32>(arg0, temp_r30);
    if (temp_r30 != 0) {
        temp_r3_2 = gabi::load<u32>(arg0 + 4);
        temp_r29 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0xC), temp_r3_2, var_r4);
        temp_r3_3 = gabi::load<u32>(arg0 + 4); temp_r28 = gabi::load<u32>(temp_r29);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x84), temp_r3_3, 0);
        temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(temp_r28 + 0x244), temp_r29, temp_r30, callRet0); temp_retR4 = gabi::cpu->r[4];
        temp_r3_4 = temp_ret;
        gabi::store<u32>(arg0 + 8, temp_r3_4);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0xC), temp_r3_4, temp_retR4);
        temp_r3_5 = gabi::load<u32>(arg0 + 4);
        temp_r28_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_5) + 0xC), temp_r3_5);
        temp_r3_6 = gabi::load<u32>(arg0 + 4); temp_r29_2 = gabi::load<u32>(gabi::load<u32>(temp_r28_2) + 0x224);
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_6) + 0x84), temp_r3_6, 0);
        gabi::call_ptr<void>(temp_r29_2, temp_r28_2, temp_r30, callRet1);
    } else {
        temp_r3_7 = gabi::load<u32>(arg0 + 4);
        gabi::store<u32>(arg0 + 8, 0u);
        temp_r28_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_7) + 0xC), temp_r3_7);
        temp_r3_8 = gabi::load<u32>(arg0 + 4); temp_r29_3 = gabi::load<u32>(gabi::load<u32>(temp_r28_3) + 0x224);
        callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_8) + 0x84), temp_r3_8, 0);
        gabi::call_ptr<void>(temp_r29_3, temp_r28_3, temp_r30, callRet2);
    }
    return arg0;
}

VERIFY(0x020261B0, func_020261B0);

#include "paintsplash.h"
#include "g_globals.h"

static void func_02335C58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335C58, void, arg0, arg1);
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 var_r27;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x0232E87C, arg1);
    var_r27 = 0;
    temp_r28 = gabi::call<s32>(0x023205BC, arg1);
    temp_r30 = gabi::call<s32>(0x0220B83C);
    callRet0 = gabi::call<s32>(0x02329E18, arg1);
    if (callRet0 == 0) {
        if (gabi::load<f32>(temp_r28 + 8) < (f32)(f64)gabi::load<u32>(temp_r30 + 4)) {
        } else {
            goto block_5;
        }
    } else {
        callRet1 = gabi::call<s32>(0x023225B4, arg1);
        temp_r30_2 = gabi::load<s32>(callRet1 + 0x24);
        callRet2 = gabi::call<s32>(0x023225BC, arg1);
        if (gabi::load<s32>(callRet2 + 4) & 0x20D && !(temp_r30_2 & 0x20D)) {
block_5:
            var_r27 = 1;
        }
    }
    callRet3 = gabi::call<s32>(0x02334A9C, arg1);
    if (callRet3 == 0 || var_r27 != 0) {
        gabi::call<void>(0x02254934, arg0);
        gabi::call<void>(0x02334180, (s32)g_100B5178.get(), 0, arg1, 0);
        gabi::call<void>(0x02334278, (s32)g_100B5178.get(), arg1);
    }
}

VERIFY(0x02335C58, func_02335C58);

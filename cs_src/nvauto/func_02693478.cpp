#include "paintsplash.h"

static void func_02693478(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02693478, void, arg0, arg1);
    s32 var_r0;
    s32 var_r28;
    s32 var_r28_2;
    s32 callRet0;
    s32 callRet1;

    var_r0 = 1;
    if (gabi::load<s32>(arg0 + 0x10) > 1) {
        var_r0 = 2;
    }
    var_r28 = 0; gabi::store<s32>(arg0 + 0xB0, var_r0);
    if (gabi::load<s32>(arg0 + 0x10) > 0) {
        do {
            callRet0 = gabi::call<s32>(0x02696338, arg1, 1);
            gabi::store<s32>(arg0 + var_r28 * 4 + 0xF4, callRet0);
            var_r28 += 1;
        } while (var_r28 < gabi::load<s32>(arg0 + 0x10));
    }
    var_r28_2 = 0;
    if (gabi::load<s32>(arg0 + 0xB0) > 0) {
        do {
            callRet1 = gabi::call<s32>(0x02696338, arg1, 1);
            gabi::store<s32>(arg0 + var_r28_2 * 4 + 0x108, callRet1);
            var_r28_2 += 1;
        } while (var_r28_2 < gabi::load<s32>(arg0 + 0xB0));
    }
}

VERIFY(0x02693478, func_02693478);

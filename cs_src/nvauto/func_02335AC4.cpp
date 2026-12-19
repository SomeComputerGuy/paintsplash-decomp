#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02335AC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335AC4, s32, arg0, arg1);
    s32 var_r3;
    u32 temp_r0;
    u8 var_r31;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0232D8D8, arg1);
    var_r3 = gabi::call<s32>(0x02334A9C, arg1);
    if (var_r3 == 0) {
        callRet0 = gabi::call<s32>(0x0231F088, arg1);
        temp_r0 = gabi::load<u32>(callRet0 + 0x24);
        if (temp_r0 >= 1 && (temp_r0 <= 2 || temp_r0 == 4)) {
            var_r3 = gabi::call<s32>(0x02335A24, arg1);
            if (var_r3 != 0) {
                goto block_10;
            }
        } else {
            var_r31 = 1u;
            callRet1 = gabi::call<s32>(0x02335A24, arg1);
            if (callRet1 == 0 && gabi::call<s32>(0x02333DC0, arg1) == 0) {
                var_r31 = 0u;
            }
            var_r3 = (s32)var_r31;
            if (var_r3 != 0) {
block_10:
                gabi::call<void>(0x02254934, arg0);
                gabi::call<void>(0x02334180, (s32)g_100B5178.get(), 6, arg1, 0);
                var_r3 = gabi::call<s32>(0x0231B2BC, arg1);
                gabi::store<s32>(var_r3, gabi::load<s32>(var_r3) | 0x40);
            }
        }
    }
    return var_r3;
}

VERIFY(0x02335AC4, func_02335AC4);

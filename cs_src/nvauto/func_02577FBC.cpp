#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02577FBC()
{
    PAINTSPLASH_FUNC(0x02577FBC, s32);
    s32 temp_r3;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), 0);
    if (callRet0 == 0) {
        var_r29 = 3; var_r30 = 1;
        if (3 != 0) {
loop_2:
            callRet1 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r30);
            if (callRet1 != 0) {
                var_r30_2 = 0; var_r29_2 = 4;
                goto loop_7;
            }
            var_r29 -= 1;
            var_r30 += 1;
            if (var_r29 == 0) {
                return 0;
            }
            goto loop_2;
        }
        return 0;
    }
    var_r29_2 = 4; var_r30_2 = 0;
loop_7:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r30_2);
    if (temp_r3 == 0) {
        var_r29_2 -= 1;
        var_r30_2 += 1;
        if (var_r29_2 != 0) {
            goto loop_7;
        }
    }
    return gabi::call<s32>(0x02314D50, temp_r3, 0);
}

VERIFY(0x02577FBC, func_02577FBC);

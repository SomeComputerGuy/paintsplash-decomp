#include "paintsplash.h"
#include "Class_02577B90.h"
#include "g_globals.h"

static s32 func_02577B90(Class_02577B90* arg0)
{
    PAINTSPLASH_FUNC(0x02577B90, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    s32 var_r29;
    u32 var_r10;
    s32 callRet0;
    s32 callRet1;

    var_r29 = 0; var_r28 = 4;
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
loop_1:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r29);
    if (temp_r3 != 0) {
        temp_r3_2 = gabi::call<s32>(0x023141F0, temp_r3);
        var_r10 = (u32)(temp_r3_2 - 1);
        do {
            var_r10 += 1;
        } while ((s32)gabi::load<u8>(var_r10) != 0);
        callRet1 = gabi::call<s32>(0x02012994, gabi::ea(arg0), 0, (s32)arg0->field_0x18.get(), temp_r3_2, (s32)(var_r10 - temp_r3_2));
        if (callRet1 == 0) {
            return 1;
        }
        goto block_6;
    }
block_6:
    var_r28 -= 1;
    var_r29 += 1;
    if (var_r28 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x02577B90, func_02577B90);

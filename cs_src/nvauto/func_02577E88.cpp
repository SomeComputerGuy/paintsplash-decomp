#include "paintsplash.h"
#include "g_globals.h"

static void func_02577E88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02577E88, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r29_2;

    var_r28 = 4;
    var_r29 = 0;
loop_1:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r29);
    if (temp_r3 == 0) {
        var_r28 -= 1;
        var_r29 += 1;
        if (var_r28 != 0) {
            goto loop_1;
        }
    }
    gabi::call<s32>(0x02313D8C, gabi::call<s32>(0x02317DAC, temp_r3), 1);
    var_r29_2 = 4;
    var_r28_2 = 0;
loop_4:
    temp_r3_2 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r28_2);
    if (temp_r3_2 == 0) {
        var_r29_2 -= 1;
        var_r28_2 += 1;
        if (var_r29_2 != 0) {
            goto loop_4;
        }
    }
    gabi::call<s32>(0x02313D8C, gabi::call<s32>(0x02317DB4, temp_r3_2), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02577E88, func_02577E88);

#include "paintsplash.h"
#include "g_globals.h"

static void func_0228D994(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228D994, void, arg0);
    s32 temp_r23;
    s32 temp_r25;
    s32 temp_r3;
    s32 var_r24;
    s32 var_r26;
    s32 var_r27;

    var_r27 = 0; var_r26 = 4; temp_r25 = (s32)g_100B5F18.get() + 0x34;
    do {
        temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r27);
        if (temp_r3 != 0 && gabi::call<s32>(0x02317908, temp_r3) == 0 && temp_r3 != 0 && !(0x112000 & gabi::load<s32>(gabi::call<s32>(0x0225B5D8, temp_r3) + 0x18))) {
            var_r24 = gabi::call<s32>(0x02250520, temp_r25);
            if (var_r24 != 0) {
                do {
                    temp_r23 = gabi::load<s32>(var_r24);
                    if (temp_r23 != 0 && !(0x112000 & gabi::load<s32>(gabi::call<s32>(0x0225B5D8, temp_r23) + 0x18))) {
                        gabi::call<void>(0x0228D988, arg0, temp_r3, temp_r23);
                    }
                    var_r24 = gabi::call<s32>(0x0225056C, temp_r25, var_r24);
                } while (var_r24 != 0);
            }
        }
        var_r26 -= 1;
        var_r27 += 1;
    } while (var_r26 != 0);
}

VERIFY(0x0228D994, func_0228D994);

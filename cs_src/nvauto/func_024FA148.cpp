#include "paintsplash.h"
#include "g_globals.h"

static void func_024FA148(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FA148, void, arg0);
    s32 temp_r27;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r30;

    temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r27 = gabi::call<s32>(0x021B5718, temp_r3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r30 = 0;
    if (gabi::load<s32>(temp_r27 + 0x1130) > 0) {
        var_r28 = 0;
loop_2:
        if (gabi::call<s32>(0x021B3704, gabi::call<s32>(0x02134328, gabi::call<s32>(0x021B5718, temp_r3) + 0x128 + var_r28)) != 0) {
            gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 0);
            return;
        }
        var_r30 += 1;
        var_r28 += 0x98;
        if (var_r30 >= gabi::load<s32>(temp_r27 + 0x1130)) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x024FA148, func_024FA148);

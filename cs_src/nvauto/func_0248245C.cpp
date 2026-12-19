#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0248245C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0248245C, s32, arg0, arg1, arg2);
    s32 temp_r28;
    s32 var_r27;
    s8 temp_r31;

    var_r27 = arg2;
    temp_r28 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r31 = (s8)gabi::call<s32>(0x0222167C, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
    if (arg1 == 0) {
        var_r27 = -0x80;
    }
    if (temp_r31 > var_r27) {
        gabi::call<s32>(0x022216C4, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0), (s32)(s8)(temp_r31 - 1));
        gabi::store<s32>(temp_r28 + 0x14, 1);
        return 1;
    }
    return 0;
}

VERIFY(0x0248245C, func_0248245C);

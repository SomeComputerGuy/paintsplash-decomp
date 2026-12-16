#include "paintsplash.h"

static void func_02326610(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326610, void, arg0, arg1);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x0232654C, arg0, arg1);
    if (var_r3 < 0) {
        var_r3 = 0;
    }
    gabi::store<s32>(arg0 + 0x80, var_r3);
}

VERIFY(0x02326610, func_02326610);

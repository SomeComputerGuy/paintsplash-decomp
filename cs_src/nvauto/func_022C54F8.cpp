#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022C54F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C54F8, s32, arg0);
    s32 var_r31;
    s32 callRet0;

    var_r31 = 1;
    callRet0 = gabi::call<s32>(0x022C54F0, (s32)g_100B5F18.get());
    if (callRet0 == 0) {
        gabi::call<void>(0x02203AA8, gabi::load<s32>(arg0 + 0x9A4));
        var_r31 = (s32)gabi::cpu->r[3];
    }
    return var_r31;
}

VERIFY(0x022C54F8, func_022C54F8);

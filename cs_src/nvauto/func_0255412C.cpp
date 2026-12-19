#include "paintsplash.h"
#include "g_globals.h"

static void func_0255412C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255412C, void, arg0);
    s32 temp_r3;
    s32 var_r4;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x022D43D4, (s32)g_100B5EF8.get());
    if (temp_r3 != 0) {
        var_r4 = 0;
        if ((s32)gabi::load<u8>(temp_r3) != 0) {
            var_r4 = temp_r3;
        }
        gabi::call<void>(0x0211E278, arg0, var_r4);
        return;
    }
    gabi::call<void>(0x0211E43C, arg0);
}

VERIFY(0x0255412C, func_0255412C);

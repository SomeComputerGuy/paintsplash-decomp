#include "paintsplash.h"
#include "g_globals.h"

static s32 func_023913B8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023913B8, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x38)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237776C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0x10, arg2); gabi::store<s32>(var_r31 + 0x24, 0x1003DE84); gabi::store<s32>(var_r31 + 0x20, 0);
        gabi::call<void>(0xC0004F38, var_r31 + 0x28, 1, 1);
        temp_r3 = gabi::call<s32>(0x02384F44, (s32)g_100B5EC8.get(), 0x1003DE4C);
        if (temp_r3 != 0) {
            callRet0 = gabi::call<s32>(0x02391300, temp_r3, 0x1003DE70);
            gabi::store<s32>(var_r31 + 0x34, callRet0);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3, 0x1003DE70);
        }
    }
    return var_r31;
}

VERIFY(0x023913B8, func_023913B8);

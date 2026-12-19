#include "paintsplash.h"
#include "g_globals.h"

static void func_0243CBE4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243CBE4, void, arg0, arg1, arg2);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0xC54)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3, (s8)arg1); gabi::store<s32>(var_r3 + 8, arg2); gabi::store<s32>(var_r3 + 0xC4C, 0); gabi::store<s32>(var_r3 + 0x8C, arg2); gabi::store<s32>(var_r3 + 0xC50, 0); gabi::store<s32>(var_r3 + 4, arg2); gabi::store<s8>(var_r3 + 0xC, (s8)0); gabi::store<s32>(var_r3 + 0x90, arg2);
        gabi::store<u8>(var_r3 + 0x94, g_100476C8.get());
    }
}

VERIFY(0x0243CBE4, func_0243CBE4);

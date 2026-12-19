#include "paintsplash.h"
#include "g_globals.h"

static void func_022F6DBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F6DBC, void, arg0, arg1);
    s32 var_r3;
    s32 callRet0;

    var_r3 = gabi::call<s32>(0x022F6C4C, arg0, arg1);
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x022F6CD0, arg0, arg1)), var_r3 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x022F6B44, var_r3);
        gabi::call<void>(0x02221F58, (s32)g_100B5F58.get(), callRet0);
    }
}

VERIFY(0x022F6DBC, func_022F6DBC);

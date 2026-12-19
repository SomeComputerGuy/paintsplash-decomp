#include "paintsplash.h"
#include "g_globals.h"

static void func_025319E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025319E0, void, arg0);
    s32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (callRet0 == 0) {
        gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 8, 0); sp8 = 0; spC = 0;
        sp8 = 0; spC = 0;
        gabi::store<s32>(arg0, sp8); gabi::store<s32>(arg0 + 4, spC);
        return;
    }
    callRet1 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    gabi::call<void>(0x022D90C8, arg0, callRet1);
}

VERIFY(0x025319E0, func_025319E0);

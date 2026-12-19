#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0233EA9C()
{
    PAINTSPLASH_FUNC(0x0233EA9C, void);
    s32 callRet0;

    gabi::store<s32>(0x1012A5DCu, 0);
    callRet0 = gabi::call<s32>(0x024140E0);
    gabi::store<s32>(0x10130000u - 0x5A24 + 4, callRet0);
}

VERIFY(0x0233EA9C, func_0233EA9C);

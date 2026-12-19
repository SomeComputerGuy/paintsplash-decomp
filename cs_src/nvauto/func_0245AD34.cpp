#include "paintsplash.h"
#include "Class_0245AD34.h"
#include "g_globals.h"

static void func_0245AD34(Class_0245AD34* arg0)
{
    PAINTSPLASH_FUNC(0x0245AD34, void, arg0);
    s32 spC;
    s32 callRet0;

    spC = 0;
    spC = 0; gabi::store<s32>(gabi::ea(arg0), 0);
    gabi::store<s32>(gabi::ea(arg0) + 4, spC);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0245AD34, func_0245AD34);

#include "paintsplash.h"
#include "Class_0260B308.h"
#include "g_globals.h"

static void func_0260B284(Class_0260B308* arg0)
{
    PAINTSPLASH_FUNC(0x0260B284, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x1008E608, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x44, temp_r3);
    callRet0 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008E610);
    gabi::call<void>(0x0262FC28, (s32)arg0->field_0x48.get(), temp_r3, callRet0, 0x1008E624);
    gabi::call<void>(0x026300E0, (s32)arg0->field_0x48.get());
}

VERIFY(0x0260B284, func_0260B284);

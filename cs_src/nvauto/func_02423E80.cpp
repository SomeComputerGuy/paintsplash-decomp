#include "paintsplash.h"
#include "Class_02423E80.h"
#include "g_globals.h"

static void func_02423E80(Class_02423E80* arg0)
{
    PAINTSPLASH_FUNC(0x02423E80, void, arg0);
    f32 callRet0;
    f32 callRet1;

    callRet0 = gabi::call<f32>(0x0243BE8C, (s32)g_100B5EDC.get());
    gabi::store<f32>(gabi::ea(arg0), callRet0);
    callRet1 = gabi::call<f32>(0x0243BE94, (s32)g_100B5EDC.get());
    gabi::store<f32>(gabi::ea(arg0) + 4, callRet1);
}

VERIFY(0x02423E80, func_02423E80);

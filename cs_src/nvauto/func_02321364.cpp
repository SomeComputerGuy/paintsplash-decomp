#include "paintsplash.h"
#include "g_globals.h"

static void func_02321364(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02321364, void, arg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x02321354, arg0);
    gabi::call<void>(0x0232135C, arg0, gabi::fadds_ppc(callRet0, g_10037740.get()));
}

VERIFY(0x02321364, func_02321364);

#include "paintsplash.h"

static void func_02321364(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02321364, void, arg0);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x02321354, arg0);
    gabi::call<void>(0x0232135C, arg0, gabi::fadds_ppc(callRet0, gabi::load<f32>(0x10037740u)));
}

VERIFY(0x02321364, func_02321364);

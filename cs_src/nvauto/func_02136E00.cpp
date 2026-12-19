#include "paintsplash.h"
#include "g_globals.h"

static void func_02136E00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02136E00, void, arg0, arg1);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(gabi::load<f32>(arg1), gabi::load<f32>(g_100B5F40.get() + 0x60)));
    gabi::store<f32>(arg1, callRet0);
}

VERIFY(0x02136E00, func_02136E00);

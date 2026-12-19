#include "paintsplash.h"
#include "g_globals.h"

static void func_024F5B3C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024F5B3C, void, arg0, arg1, arg2, farg0, farg1, farg2);
    s32 callRet0;

    gabi::call<void>(0x02136834, arg0, arg2, farg0, farg2);
    gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), farg1));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024F5B3C, func_024F5B3C);

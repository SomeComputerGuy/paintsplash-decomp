#include "paintsplash.h"
#include "g_globals.h"

static void func_024677AC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024677AC, void, arg0, farg0);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x022352D4, (s32)g_100B5F64.get(), arg0, 0);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x022352D4, (s32)g_100B5F64.get(), arg0, 0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet1 + 0x34) + 0x44), farg0);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x024677AC, func_024677AC);

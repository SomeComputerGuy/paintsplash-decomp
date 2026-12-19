#include "paintsplash.h"
#include "g_globals.h"

static void func_024C00D8(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x024C00D8, void, arg0, farg0, farg1, farg2, farg3, farg4, farg5);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::call<void>(0x0211E564, arg0);
    gabi::call<void>(0x025A4094, (s32)gabi::cpu->r[3], farg0, farg1, farg2, farg3, farg4, farg5);
}

VERIFY(0x024C00D8, func_024C00D8);

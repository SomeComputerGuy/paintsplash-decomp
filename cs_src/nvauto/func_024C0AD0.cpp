#include "paintsplash.h"
#include "g_globals.h"

static void func_024C0AD0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0AD0, void, arg0, farg0);
    f32 temp_f31;
    s32 callRet0;

    temp_f31 = g_1005B0D4.get();
    gabi::call<void>(0x0211E564, arg0);
    gabi::call<void>(0x025A4208, (s32)gabi::cpu->r[3], 0, farg0, temp_f31, g_1005B0DC.get());
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C0AD0, func_024C0AD0);

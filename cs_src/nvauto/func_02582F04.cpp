#include "paintsplash.h"
#include "g_globals.h"

static void func_02582F04(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02582F04, void, arg0, arg1, arg2, farg0, farg1, farg2);
    s32 temp_r28;
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;

    temp_r28 = gabi::call<s32>(0x02611510);
    temp_r29 = gabi::call<s32>(0x0226DBCC, arg0);
    callRet0 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<void>(0x02614254, temp_r28, temp_r29, arg1, callRet0, farg0, farg1, farg2);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02582F04, func_02582F04);

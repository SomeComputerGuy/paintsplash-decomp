#include "paintsplash.h"
#include "g_globals.h"

static void func_02479A84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02479A84, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2);
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r27 = gabi::call<s32>(0x0211E564, arg1);
    temp_r28 = gabi::call<s32>(0x0211E564, arg2);
    temp_r30 = gabi::call<s32>(0x0211E564, arg3);
    temp_r31 = gabi::call<s32>(0x0211E564, arg4);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x025A251C, callRet0, temp_r27, temp_r28, temp_r30, temp_r31, farg0, farg1, farg2);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02479A84, func_02479A84);

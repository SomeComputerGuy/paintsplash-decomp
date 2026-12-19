#include "paintsplash.h"
#include "g_globals.h"

static void func_02479F70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02479F70, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2);
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r28 = gabi::call<s32>(0x0211E564, arg1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg2);
    temp_r30 = gabi::call<s32>(0x0211E564, arg3);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x025A27C8, callRet0, temp_r28, temp_r31, temp_r30, farg0, farg1, farg2);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02479F70, func_02479F70);

#include "paintsplash.h"
#include "g_globals.h"

static void func_024790A4(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x024790A4, void, arg0, arg1, farg0, farg1, farg2, farg3, farg4, farg5);
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x025A1BC0, callRet0, temp_r31, 0, 0x21, farg0, farg1, farg2, farg3, farg4, farg5); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; temp_r4 = temp_retR4;
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024790A4, func_024790A4);

#include "paintsplash.h"
#include "g_globals.h"

static void func_02478FCC(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02478FCC, void, arg0, arg1, farg0, farg1, farg2);
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    temp_r30 = gabi::call<s32>(0x0211E564, arg1);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x025A1B34, callRet0, temp_r30, 0, 0x21, farg0, farg1, farg2); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; temp_r4 = temp_retR4;
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02478FCC, func_02478FCC);

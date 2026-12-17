#include "paintsplash.h"

static void func_02706440(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02706440, void, arg0);
    s32 temp_r0;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    temp_r30 = arg0 * 3; temp_r0 = arg0 * 8;
    callRet0 = gabi::call<s32>(0xC0004808, 6, temp_r30 + 1 & 0x3FFFFFFF);
    gabi::store<s32>(0x1018CC8C + temp_r0, callRet0);
    callRet1 = gabi::call<s32>(0xC0004808, 6, temp_r30 + 2 & 0x3FFFFFFF);
    gabi::store<s32>(temp_r0 + 0x1018CC8C + 4, callRet1);
    gabi::store<s32>(0x1018CC7C + arg0 * 4, 1);
}

VERIFY(0x02706440, func_02706440);

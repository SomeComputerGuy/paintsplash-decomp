#include "paintsplash.h"

static void func_0245AC04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245AC04, void, arg0);
    s32 spC;
    s32 callRet0;

    spC = 0;
    spC = 0; gabi::store<s32>(arg0, 0);
    gabi::store<s32>(arg0 + 4, spC);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0245AC04, func_0245AC04);

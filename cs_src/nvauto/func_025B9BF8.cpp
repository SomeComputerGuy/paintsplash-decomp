#include "paintsplash.h"

static void func_025B9BF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025B9BF8, void, arg0);
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = gabi::load<s32>(arg0 + 8);
    gabi::store<s32>(arg0 + 8, 0); gabi::store<s32>(arg0 + 0xC, temp_r0);
    callRet0 = gabi::call<s32>(0x025B9BD0, arg0, 0);
    gabi::call<void>(0x025C6C10, gabi::load<s32>(arg0 + 4), callRet0);
}

VERIFY(0x025B9BF8, func_025B9BF8);

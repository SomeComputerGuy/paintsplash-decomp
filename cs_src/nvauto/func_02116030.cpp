#include "paintsplash.h"

static s32 func_02116030(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02116030, s32, arg0);
    s32 temp_r30;
    s32 callRet0;

    gabi::call<void>(0xC0004680);
    temp_r30 = gabi::call<s32>(0xC0004678);
    callRet0 = gabi::call<s32>(0xC0004670);
    if ((temp_r30 ^ callRet0) == 0) {
        return gabi::load<s32>(arg0 + 0x114);
    }
    return gabi::load<s32>(arg0 + 0x118);
}

VERIFY(0x02116030, func_02116030);

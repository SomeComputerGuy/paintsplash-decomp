#include "paintsplash.h"

static s32 func_022110E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022110E8, s32, arg0);
    u32 callRet0;

    callRet0 = gabi::call<u32>(0x02211074);
    return 0 + (gabi::load<u32>(arg0 + 0x10) >= callRet0);
}

VERIFY(0x022110E8, func_022110E8);

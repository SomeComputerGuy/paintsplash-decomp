#include "paintsplash.h"

static s32 func_023D4AA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D4AA8, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023D4A90);
    return callRet0 + arg0 * 0x1C;
}

VERIFY(0x023D4AA8, func_023D4AA8);

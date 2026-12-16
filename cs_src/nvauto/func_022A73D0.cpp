#include "paintsplash.h"

static s32 func_022A73D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A73D0, s32, arg0, arg1);
    if (gabi::load<s32>(arg0 + 4) == 0) {
        gabi::store<s32>(arg0 + 4, arg1);
        gabi::store<s8>(arg0 + 8, (s8)1);
        gabi::call<s32>(0x02321334, arg1, 1);
        return 1;
    }
    return 0;
}

VERIFY(0x022A73D0, func_022A73D0);

#include "paintsplash.h"

static s32 func_022A7434(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7434, s32, arg0, arg1);
    if (gabi::load<u32>(arg0 + 4) == (u32)arg1) {
        gabi::store<u32>(arg0 + 4, 0u);
        gabi::call<s32>(0x02321334, arg1, 0);
        return 1;
    }
    return 0;
}

VERIFY(0x022A7434, func_022A7434);

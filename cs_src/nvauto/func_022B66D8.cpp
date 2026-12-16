#include "paintsplash.h"

static s32 func_022B66D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B66D8, s32, arg0);
    if (gabi::call<s32>(0x02414A40, arg0 + 0xD8) != 0 && gabi::call<s32>(0x022B79F4, gabi::call<s32>(0x02414A40, arg0 + 0xD8)) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022B66D8, func_022B66D8);

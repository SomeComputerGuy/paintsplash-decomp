#include "paintsplash.h"

static s32 func_02651CF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02651CF8, s32, arg0, arg1);
    if ((s32)gabi::load<u8>(arg0 + 0x2E0) == 0) {
        gabi::store<u8>(arg0 + 0x2E0, 1u);
        gabi::call<s32>(0x02651BDC, arg0);
    }
    return gabi::load<s32>(arg0 + arg1 * 4 + 0x2E4);
}

VERIFY(0x02651CF8, func_02651CF8);

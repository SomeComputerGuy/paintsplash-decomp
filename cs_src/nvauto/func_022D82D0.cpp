#include "paintsplash.h"

static s32 func_022D82D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D82D0, s32, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        if (gabi::call<s32>(0x0233A9A8, gabi::load<s32>(arg0 + 4)) == 0) {
            return 0;
        }
        if ((s32)gabi::load<u8>(arg0) == 0 && gabi::load<s32>(gabi::load<s32>(arg0 + 4) + 0x27C) != 0) {
            gabi::store<u8>(arg0, 1u);
        }
        return 1;
    }
    return 1;
}

VERIFY(0x022D82D0, func_022D82D0);

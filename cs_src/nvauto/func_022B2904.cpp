#include "paintsplash.h"

static s32 func_022B2904()
{
    PAINTSPLASH_FUNC(0x022B2904, s32);
    if (gabi::call<s32>(0x022D4410, gabi::load<s32>(0x100B5EF8u)) == 9 || gabi::call<s32>(0x022D4410, gabi::load<s32>(0x100B5EF8u)) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022B2904, func_022B2904);

#include "paintsplash.h"

static s32 func_025DD4C4()
{
    PAINTSPLASH_FUNC(0x025DD4C4, s32);
    if ((s32)gabi::load<u8>(0x100B5EB2u) != 0 && gabi::load<s32>(0x100B5F2Cu) != 0 && gabi::call<s32>(0x025A4438) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x025DD4C4, func_025DD4C4);

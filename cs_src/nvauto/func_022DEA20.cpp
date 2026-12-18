#include "paintsplash.h"

static u8 func_022DEA20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DEA20, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC90);
}

VERIFY(0x022DEA20, func_022DEA20);

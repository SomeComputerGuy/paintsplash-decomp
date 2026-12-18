#include "paintsplash.h"

static u8 func_020FA944(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FA944, u8, arg0);
    return gabi::load<u8>(arg0 + 8);
}

VERIFY(0x020FA944, func_020FA944);

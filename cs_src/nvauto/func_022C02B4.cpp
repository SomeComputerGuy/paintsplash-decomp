#include "paintsplash.h"

static u8 func_022C02B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C02B4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x4C);
}

VERIFY(0x022C02B4, func_022C02B4);

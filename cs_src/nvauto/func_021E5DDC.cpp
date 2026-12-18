#include "paintsplash.h"

static u8 func_021E5DDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021E5DDC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x5C);
}

VERIFY(0x021E5DDC, func_021E5DDC);

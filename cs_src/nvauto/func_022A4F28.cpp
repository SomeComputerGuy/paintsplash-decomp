#include "paintsplash.h"

static u8 func_022A4F28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A4F28, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1A);
}

VERIFY(0x022A4F28, func_022A4F28);

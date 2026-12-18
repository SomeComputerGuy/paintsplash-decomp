#include "paintsplash.h"

static u8 func_022A1970(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A1970, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC);
}

VERIFY(0x022A1970, func_022A1970);

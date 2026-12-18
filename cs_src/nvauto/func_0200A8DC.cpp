#include "paintsplash.h"

static u8 func_0200A8DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200A8DC, u8, arg0);
    return gabi::load<u8>(arg0 + 4);
}

VERIFY(0x0200A8DC, func_0200A8DC);

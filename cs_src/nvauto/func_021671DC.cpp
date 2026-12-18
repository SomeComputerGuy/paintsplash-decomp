#include "paintsplash.h"

static u8 func_021671DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021671DC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x58C8);
}

VERIFY(0x021671DC, func_021671DC);

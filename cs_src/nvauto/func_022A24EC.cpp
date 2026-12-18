#include "paintsplash.h"

static u8 func_022A24EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A24EC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x21);
}

VERIFY(0x022A24EC, func_022A24EC);

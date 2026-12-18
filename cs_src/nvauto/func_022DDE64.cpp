#include "paintsplash.h"

static u8 func_022DDE64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DDE64, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC59);
}

VERIFY(0x022DDE64, func_022DDE64);

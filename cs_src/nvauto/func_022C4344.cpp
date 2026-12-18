#include "paintsplash.h"

static u8 func_022C4344(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C4344, u8, arg0);
    return gabi::load<u8>(arg0 + 0x981);
}

VERIFY(0x022C4344, func_022C4344);

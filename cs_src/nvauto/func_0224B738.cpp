#include "paintsplash.h"

static u8 func_0224B738(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224B738, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x0224B738, func_0224B738);

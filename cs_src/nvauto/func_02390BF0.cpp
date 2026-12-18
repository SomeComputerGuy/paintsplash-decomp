#include "paintsplash.h"

static u16 func_02390BF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02390BF0, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x02390BF0, func_02390BF0);

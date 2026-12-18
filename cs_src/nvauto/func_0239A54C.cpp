#include "paintsplash.h"

static u16 func_0239A54C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239A54C, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x0239A54C, func_0239A54C);

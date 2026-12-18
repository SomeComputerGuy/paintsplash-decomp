#include "paintsplash.h"

static u16 func_02637208(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02637208, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x02637208, func_02637208);

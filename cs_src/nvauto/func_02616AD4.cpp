#include "paintsplash.h"

static u16 func_02616AD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02616AD4, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x02616AD4, func_02616AD4);

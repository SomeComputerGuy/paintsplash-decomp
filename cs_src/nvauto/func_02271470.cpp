#include "paintsplash.h"

static u8 func_02271470(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271470, u8, arg0);
    return gabi::load<u8>(arg0 + 0x183);
}

VERIFY(0x02271470, func_02271470);

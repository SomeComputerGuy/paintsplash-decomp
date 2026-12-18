#include "paintsplash.h"

static u8 func_02263F30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263F30, u8, arg0);
    return gabi::load<u8>(arg0 + 0x678);
}

VERIFY(0x02263F30, func_02263F30);

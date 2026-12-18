#include "paintsplash.h"

static u8 func_02258ECC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258ECC, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA);
}

VERIFY(0x02258ECC, func_02258ECC);

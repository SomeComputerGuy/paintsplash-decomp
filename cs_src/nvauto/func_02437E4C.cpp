#include "paintsplash.h"

static u16 func_02437E4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E4C, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x02437E4C, func_02437E4C);

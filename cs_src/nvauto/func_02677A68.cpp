#include "paintsplash.h"

static u8 func_02677A68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02677A68, u8, arg0);
    return gabi::load<u8>(arg0 + 4);
}

VERIFY(0x02677A68, func_02677A68);

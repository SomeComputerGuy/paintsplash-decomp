#include "paintsplash.h"

static u8 func_02320F44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320F44, u8, arg0);
    return gabi::load<u8>(gabi::call<s32>(0x0231C030, arg0) + 0x65);
}

VERIFY(0x02320F44, func_02320F44);

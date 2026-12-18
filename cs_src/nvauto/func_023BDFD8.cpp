#include "paintsplash.h"

static u16 func_023BDFD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BDFD8, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x023BDFD8, func_023BDFD8);

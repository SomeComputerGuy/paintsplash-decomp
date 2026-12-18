#include "paintsplash.h"

static u16 func_023AFE84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023AFE84, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x023AFE84, func_023AFE84);

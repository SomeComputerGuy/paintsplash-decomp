#include "paintsplash.h"

static u8 func_022EAE10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EAE10, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC24);
}

VERIFY(0x022EAE10, func_022EAE10);

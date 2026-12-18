#include "paintsplash.h"

static u8 func_026E6C64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E6C64, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x026E6C64, func_026E6C64);

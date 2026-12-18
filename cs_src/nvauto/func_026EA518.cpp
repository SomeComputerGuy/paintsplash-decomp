#include "paintsplash.h"

static u8 func_026EA518(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EA518, u8, arg0);
    return gabi::load<u8>(arg0 + 0x62C);
}

VERIFY(0x026EA518, func_026EA518);

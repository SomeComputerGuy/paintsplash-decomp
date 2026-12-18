#include "paintsplash.h"

static u8 func_02313D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02313D30, u8, arg0);
    return gabi::load<u8>(arg0 + 0x320);
}

VERIFY(0x02313D30, func_02313D30);

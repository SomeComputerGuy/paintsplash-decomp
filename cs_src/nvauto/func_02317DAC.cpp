#include "paintsplash.h"

static s32 func_02317DAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317DAC, s32, arg0);
    return arg0 + 0x101E;
}

VERIFY(0x02317DAC, func_02317DAC);

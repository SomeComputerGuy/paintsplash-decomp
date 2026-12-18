#include "paintsplash.h"

static s32 func_02313D28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02313D28, s32, arg0);
    return arg0 + 0xC;
}

VERIFY(0x02313D28, func_02313D28);

#include "paintsplash.h"

static s32 func_02264DEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264DEC, s32, arg0);
    return arg0 + 0x844;
}

VERIFY(0x02264DEC, func_02264DEC);

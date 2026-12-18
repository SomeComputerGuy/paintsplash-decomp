#include "paintsplash.h"

static s32 func_02317DBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317DBC, s32, arg0);
    return arg0 + 0x1018;
}

VERIFY(0x02317DBC, func_02317DBC);

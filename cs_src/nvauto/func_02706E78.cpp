#include "paintsplash.h"

static s32 func_02706E78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02706E78, s32, arg0);
    return arg0 & 0xFFFFF;
}

VERIFY(0x02706E78, func_02706E78);

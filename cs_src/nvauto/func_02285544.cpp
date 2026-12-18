#include "paintsplash.h"

static s32 func_02285544(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02285544, s32, arg0);
    return arg0 + 0x64;
}

VERIFY(0x02285544, func_02285544);

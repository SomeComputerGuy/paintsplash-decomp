#include "paintsplash.h"

static s32 func_02387A68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02387A68, s32, arg0);
    return arg0 + 0x88;
}

VERIFY(0x02387A68, func_02387A68);

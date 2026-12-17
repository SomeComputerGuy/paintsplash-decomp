#include "paintsplash.h"

static s32 func_02345418(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02345418, s32, arg0);
    if ((u32)arg0 == 0 || (u32)arg0 == 0x21 || (u32)arg0 == 0x30101) {
        return 1;
    }
    return 0;
}

VERIFY(0x02345418, func_02345418);

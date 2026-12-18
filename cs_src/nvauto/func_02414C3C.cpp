#include "paintsplash.h"

static void func_02414C3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414C3C, void, arg0, arg1);
    if (arg1 == 0) {
        return;
    }
    return;
}

VERIFY(0x02414C3C, func_02414C3C);

#include "paintsplash.h"

static void func_02506398(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02506398, void, arg0);
    gabi::call<void>(0x02505BE8, arg0);
}

VERIFY(0x02506398, func_02506398);

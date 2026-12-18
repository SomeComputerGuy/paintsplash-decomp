#include "paintsplash.h"

static void func_02506494(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02506494, void, arg0);
    gabi::call<void>(0x02505C18, arg0);
}

VERIFY(0x02506494, func_02506494);

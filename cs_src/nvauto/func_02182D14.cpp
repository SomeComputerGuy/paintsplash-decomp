#include "paintsplash.h"

static void func_02182D14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02182D14, void, arg0);
    gabi::call<void>(0x02182C58, arg0 - 8);
}

VERIFY(0x02182D14, func_02182D14);

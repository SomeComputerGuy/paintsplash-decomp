#include "paintsplash.h"

static void func_02336494(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336494, void, arg0, arg1);
    gabi::call<void>(0x02330574, arg1);
}

VERIFY(0x02336494, func_02336494);

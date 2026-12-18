#include "paintsplash.h"

static void func_02210980(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02210980, void, arg0);
    gabi::call<void>(0x02210954, arg0, 0);
}

VERIFY(0x02210980, func_02210980);

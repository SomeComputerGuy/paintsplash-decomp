#include "paintsplash.h"

static void func_02121CA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02121CA8, void, arg0);
    gabi::call<void>(0x02121924, arg0 - 8);
}

VERIFY(0x02121CA8, func_02121CA8);

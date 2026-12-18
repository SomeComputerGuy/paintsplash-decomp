#include "paintsplash.h"

static void func_02260B64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260B64, void, arg0);
    gabi::call<void>(0x02260AFC, arg0);
}

VERIFY(0x02260B64, func_02260B64);

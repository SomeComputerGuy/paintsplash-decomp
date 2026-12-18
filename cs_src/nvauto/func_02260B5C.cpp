#include "paintsplash.h"

static void func_02260B5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260B5C, void, arg0);
    gabi::call<void>(0x02260AEC, arg0);
}

VERIFY(0x02260B5C, func_02260B5C);

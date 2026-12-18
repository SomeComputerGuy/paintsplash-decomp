#include "paintsplash.h"

static void func_02322698(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02322698, void, arg0);
    gabi::call<void>(0x02322600, arg0, 0x20);
}

VERIFY(0x02322698, func_02322698);

#include "paintsplash.h"

static void func_022DE2F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DE2F4, void, arg0);
    gabi::call<void>(0x02260490, arg0);
}

VERIFY(0x022DE2F4, func_022DE2F4);

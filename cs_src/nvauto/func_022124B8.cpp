#include "paintsplash.h"

static void func_022124B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022124B8, void, arg0);
    gabi::call<void>(0x02210980, arg0 + 0x118);
}

VERIFY(0x022124B8, func_022124B8);

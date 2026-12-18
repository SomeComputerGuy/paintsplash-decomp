#include "paintsplash.h"

static void func_02451E78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02451E78, void, arg0);
    gabi::call<void>(0x02450784, arg0, 1);
}

VERIFY(0x02451E78, func_02451E78);

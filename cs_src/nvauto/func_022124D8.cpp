#include "paintsplash.h"

static void func_022124D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124D8, void, arg0, arg1);
    gabi::call<void>(0x02210C40, arg0 + 0x1E4, arg1);
}

VERIFY(0x022124D8, func_022124D8);

#include "paintsplash.h"

static void func_022124E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124E0, void, arg0, arg1);
    gabi::call<void>(0x02210C04, arg0 + 0x1E4, arg1);
}

VERIFY(0x022124E0, func_022124E0);

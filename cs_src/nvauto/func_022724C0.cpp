#include "paintsplash.h"

static void func_022724C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022724C0, void, arg0, arg1);
    gabi::call<void>(0x02270694, arg0, arg1, 1);
}

VERIFY(0x022724C0, func_022724C0);

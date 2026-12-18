#include "paintsplash.h"

static void func_022124A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124A0, void, arg0, arg1);
    gabi::call<void>(0x02210914, arg0 + 0x118, arg1);
}

VERIFY(0x022124A0, func_022124A0);

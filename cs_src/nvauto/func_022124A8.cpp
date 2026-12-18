#include "paintsplash.h"

static void func_022124A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124A8, void, arg0, arg1);
    gabi::call<void>(0x02210924, arg0 + 0x118, arg1);
}

VERIFY(0x022124A8, func_022124A8);

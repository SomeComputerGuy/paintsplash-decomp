#include "paintsplash.h"

static void func_022124E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124E8, void, arg0, arg1);
    gabi::call<void>(0x02210B38, arg0 + 0x1E4, arg1);
}

VERIFY(0x022124E8, func_022124E8);

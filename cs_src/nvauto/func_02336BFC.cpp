#include "paintsplash.h"

static void func_02336BFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336BFC, void, arg0, arg1);
    gabi::call<void>(0x02333648, arg1);
}

VERIFY(0x02336BFC, func_02336BFC);

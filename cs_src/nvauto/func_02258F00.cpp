#include "paintsplash.h"

static void func_02258F00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258F00, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1C, arg1);
}

VERIFY(0x02258F00, func_02258F00);

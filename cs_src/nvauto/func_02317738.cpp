#include "paintsplash.h"

static void func_02317738(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317738, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x9C4, arg1);
}

VERIFY(0x02317738, func_02317738);

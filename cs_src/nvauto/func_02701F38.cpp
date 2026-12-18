#include "paintsplash.h"

static void func_02701F38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F38, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1F0, arg1);
}

VERIFY(0x02701F38, func_02701F38);

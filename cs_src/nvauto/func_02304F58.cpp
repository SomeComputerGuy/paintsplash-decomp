#include "paintsplash.h"

static void func_02304F58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02304F58, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x254, arg1);
}

VERIFY(0x02304F58, func_02304F58);

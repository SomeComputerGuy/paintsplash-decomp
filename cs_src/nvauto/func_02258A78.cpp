#include "paintsplash.h"

static void func_02258A78(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258A78, void, arg0, arg1);
    gabi::store<s32>(arg0 + 4, arg1);
}

VERIFY(0x02258A78, func_02258A78);

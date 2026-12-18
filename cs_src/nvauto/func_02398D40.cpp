#include "paintsplash.h"

static void func_02398D40(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D40, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x172, (s8)arg1);
}

VERIFY(0x02398D40, func_02398D40);

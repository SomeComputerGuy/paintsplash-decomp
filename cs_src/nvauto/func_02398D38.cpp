#include "paintsplash.h"

static void func_02398D38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D38, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x171, (s8)arg1);
}

VERIFY(0x02398D38, func_02398D38);

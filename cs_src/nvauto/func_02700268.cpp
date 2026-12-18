#include "paintsplash.h"

static void func_02700268(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02700268, void, arg0, arg1);
    gabi::store<s8>(arg0, (s8)arg1);
}

VERIFY(0x02700268, func_02700268);

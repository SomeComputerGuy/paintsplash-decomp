#include "paintsplash.h"

static void func_02661920(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02661920, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x28A, (s8)arg1);
}

VERIFY(0x02661920, func_02661920);

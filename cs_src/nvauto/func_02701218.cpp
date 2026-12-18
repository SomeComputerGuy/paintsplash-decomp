#include "paintsplash.h"

static void func_02701218(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701218, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x191, (s8)arg1);
}

VERIFY(0x02701218, func_02701218);

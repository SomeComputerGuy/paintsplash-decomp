#include "paintsplash.h"

static void func_02701210(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701210, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x192, (s8)arg1);
}

VERIFY(0x02701210, func_02701210);

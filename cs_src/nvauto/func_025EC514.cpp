#include "paintsplash.h"

static void func_025EC514(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EC514, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x101, (s8)arg1);
}

VERIFY(0x025EC514, func_025EC514);

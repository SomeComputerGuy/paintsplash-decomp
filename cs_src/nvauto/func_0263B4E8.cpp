#include "paintsplash.h"

static void func_0263B4E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263B4E8, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x254, (s8)arg1);
}

VERIFY(0x0263B4E8, func_0263B4E8);

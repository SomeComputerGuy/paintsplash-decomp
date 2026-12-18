#include "paintsplash.h"

static void func_0212C724(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212C724, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xD08, (s8)arg1);
}

VERIFY(0x0212C724, func_0212C724);

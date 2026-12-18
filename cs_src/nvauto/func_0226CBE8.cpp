#include "paintsplash.h"

static void func_0226CBE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226CBE8, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x5C, (s8)arg1);
}

VERIFY(0x0226CBE8, func_0226CBE8);

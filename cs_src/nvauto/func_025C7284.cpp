#include "paintsplash.h"

static void func_025C7284(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7284, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x344, (s8)arg1);
}

VERIFY(0x025C7284, func_025C7284);

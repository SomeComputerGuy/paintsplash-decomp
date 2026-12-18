#include "paintsplash.h"

static void func_0228A744(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228A744, void, arg0, arg1);
    gabi::store<s8>(arg0 + 8, (s8)arg1);
}

VERIFY(0x0228A744, func_0228A744);

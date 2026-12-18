#include "paintsplash.h"

static void func_0232146C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232146C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB19, (s8)arg1);
}

VERIFY(0x0232146C, func_0232146C);

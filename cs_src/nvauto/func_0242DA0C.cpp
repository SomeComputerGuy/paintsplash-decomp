#include "paintsplash.h"

static void func_0242DA0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242DA0C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x11E, (s8)arg1);
}

VERIFY(0x0242DA0C, func_0242DA0C);

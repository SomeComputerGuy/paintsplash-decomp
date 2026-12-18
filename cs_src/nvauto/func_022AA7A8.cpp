#include "paintsplash.h"

static void func_022AA7A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AA7A8, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x51, (s8)arg1);
    gabi::call<void>(0x022A94AC, arg0);
}

VERIFY(0x022AA7A8, func_022AA7A8);

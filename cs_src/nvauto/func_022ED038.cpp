#include "paintsplash.h"

static void func_022ED038(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ED038, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x9D, (s8)arg1);
}

VERIFY(0x022ED038, func_022ED038);

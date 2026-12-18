#include "paintsplash.h"

static void func_022DE970(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE970, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xC68, (s8)arg1);
}

VERIFY(0x022DE970, func_022DE970);

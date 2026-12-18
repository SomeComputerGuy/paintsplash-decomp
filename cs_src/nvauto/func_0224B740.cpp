#include "paintsplash.h"

static void func_0224B740(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B740, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x10, (s8)arg1);
}

VERIFY(0x0224B740, func_0224B740);

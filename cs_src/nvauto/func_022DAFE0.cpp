#include "paintsplash.h"

static void func_022DAFE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DAFE0, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x981, (s8)arg1);
}

VERIFY(0x022DAFE0, func_022DAFE0);

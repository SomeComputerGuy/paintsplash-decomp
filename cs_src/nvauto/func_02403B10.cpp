#include "paintsplash.h"

static void func_02403B10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02403B10, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x300, (s8)arg1);
}

VERIFY(0x02403B10, func_02403B10);

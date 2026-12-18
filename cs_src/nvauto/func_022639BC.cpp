#include "paintsplash.h"

static void func_022639BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022639BC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x548, (s8)arg1);
}

VERIFY(0x022639BC, func_022639BC);

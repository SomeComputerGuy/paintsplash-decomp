#include "paintsplash.h"

static void func_02380AD0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02380AD0, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x46, (s8)arg1);
}

VERIFY(0x02380AD0, func_02380AD0);

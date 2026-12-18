#include "paintsplash.h"

static void func_02321AAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321AAC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xCD7, (s8)arg1);
}

VERIFY(0x02321AAC, func_02321AAC);

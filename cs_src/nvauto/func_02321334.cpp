#include "paintsplash.h"

static void func_02321334(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321334, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xBDC, (s8)arg1);
}

VERIFY(0x02321334, func_02321334);

#include "paintsplash.h"

static void func_02317CF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317CF4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x102D, (s8)arg1);
}

VERIFY(0x02317CF4, func_02317CF4);

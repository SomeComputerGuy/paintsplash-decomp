#include "paintsplash.h"

static void func_02321300(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321300, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x988, arg1);
}

VERIFY(0x02321300, func_02321300);

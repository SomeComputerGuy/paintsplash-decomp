#include "paintsplash.h"

static void func_022C39D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C39D8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x9A4, arg1);
}

VERIFY(0x022C39D8, func_022C39D8);

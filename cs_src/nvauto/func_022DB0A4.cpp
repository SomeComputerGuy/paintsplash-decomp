#include "paintsplash.h"

static void func_022DB0A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DB0A4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xA10, (s8)arg1);
}

VERIFY(0x022DB0A4, func_022DB0A4);

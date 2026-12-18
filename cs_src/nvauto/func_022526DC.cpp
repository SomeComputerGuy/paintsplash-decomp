#include "paintsplash.h"

static void func_022526DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022526DC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x35, (s8)arg1);
}

VERIFY(0x022526DC, func_022526DC);

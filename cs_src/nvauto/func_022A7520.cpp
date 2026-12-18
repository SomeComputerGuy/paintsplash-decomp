#include "paintsplash.h"

static void func_022A7520(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7520, void, arg0, arg1);
    gabi::store<s8>(arg0 + 9, (s8)arg1);
}

VERIFY(0x022A7520, func_022A7520);

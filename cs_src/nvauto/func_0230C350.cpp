#include "paintsplash.h"

static void func_0230C350(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C350, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x50, arg1);
}

VERIFY(0x0230C350, func_0230C350);

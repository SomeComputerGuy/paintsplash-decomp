#include "paintsplash.h"

static void func_0237B278(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237B278, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x76, (s8)arg1);
}

VERIFY(0x0237B278, func_0237B278);

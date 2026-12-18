#include "paintsplash.h"

static void func_026174F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026174F8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1430, arg1);
}

VERIFY(0x026174F8, func_026174F8);

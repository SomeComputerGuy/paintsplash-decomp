#include "paintsplash.h"

static void func_026F8CF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F8CF8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x11C, arg1);
}

VERIFY(0x026F8CF8, func_026F8CF8);

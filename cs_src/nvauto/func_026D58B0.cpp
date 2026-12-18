#include "paintsplash.h"

static void func_026D58B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D58B0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x34, arg1);
}

VERIFY(0x026D58B0, func_026D58B0);

#include "paintsplash.h"

static void func_026F9044(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F9044, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x14, arg1);
}

VERIFY(0x026F9044, func_026F9044);

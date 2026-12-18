#include "paintsplash.h"

static void func_026ABDBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026ABDBC, void, arg0, arg1);
    gabi::store<s8>(arg0 + 3, (s8)arg1);
}

VERIFY(0x026ABDBC, func_026ABDBC);

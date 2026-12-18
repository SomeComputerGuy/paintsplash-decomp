#include "paintsplash.h"

static void func_026ABDB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026ABDB4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 2, (s8)arg1);
}

VERIFY(0x026ABDB4, func_026ABDB4);

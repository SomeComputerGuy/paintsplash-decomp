#include "paintsplash.h"

static void func_026F3F7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F3F7C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x18, (s8)arg1);
}

VERIFY(0x026F3F7C, func_026F3F7C);

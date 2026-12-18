#include "paintsplash.h"

static void func_026EC1AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EC1AC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x30, arg1);
}

VERIFY(0x026EC1AC, func_026EC1AC);

#include "paintsplash.h"

static void func_026F9030(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F9030, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x10, arg1);
}

VERIFY(0x026F9030, func_026F9030);

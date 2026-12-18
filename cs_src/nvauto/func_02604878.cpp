#include "paintsplash.h"

static void func_02604878(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02604878, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
    gabi::call<void>(0x026044B8, arg0);
}

VERIFY(0x02604878, func_02604878);

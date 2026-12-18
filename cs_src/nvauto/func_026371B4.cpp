#include "paintsplash.h"

static void func_026371B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026371B4, void, arg0);
    gabi::call<void>(0x024140A0, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x026371B4, func_026371B4);

#include "paintsplash.h"

static void func_026371BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026371BC, void, arg0);
    gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x026371BC, func_026371BC);

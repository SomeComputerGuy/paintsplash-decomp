#include "paintsplash.h"

static void func_0241644C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241644C, void, arg0);
    gabi::call<s32>(0x02631F64, arg0 + 0xF8, 0x10043FF8, 0, 1, 1);
    gabi::store<s8>(arg0 + 0x1F4, (s8)0);
}

VERIFY(0x0241644C, func_0241644C);

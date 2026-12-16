#include "paintsplash.h"

static void func_0244233C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244233C, void, arg0, arg1);
    gabi::store<s32>(0x100B5B04u, arg1);
    gabi::call<s32>(0x0245204C, gabi::load<s32>(arg0 + 0x38) + 0x50, 0x10048324);
    gabi::store<s32>(arg0 + 0x68, 7);
}

VERIFY(0x0244233C, func_0244233C);

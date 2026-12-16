#include "paintsplash.h"

static void func_025BDE38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BDE38, void, arg0, arg1);
    gabi::call<s32>(0x025BDA40, arg0, gabi::call<s32>(0x022162F8, arg1));
}

VERIFY(0x025BDE38, func_025BDE38);

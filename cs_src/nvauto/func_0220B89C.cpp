#include "paintsplash.h"

static void func_0220B89C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0220B89C, void, arg0);
    gabi::call<s32>(0x0274DF3C, arg0, 0xB3);
    gabi::store<s32>(arg0 + 8, 1);
    gabi::store<s32>(arg0 + 0x10, 1);
}

VERIFY(0x0220B89C, func_0220B89C);

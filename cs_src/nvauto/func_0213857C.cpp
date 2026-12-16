#include "paintsplash.h"

static void func_0213857C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0213857C, void, arg0);
    gabi::call<s32>(0x021302F0, arg0);
    gabi::call<s32>(0x0274DF3C, arg0 + 0x10, 0x44);
    gabi::store<s32>(arg0 + 0x1138, 0);
    gabi::store<s32>(arg0 + 0x113C, 0);
    gabi::store<s32>(arg0 + 0x1148, 0);
    gabi::store<s32>(arg0 + 0x114C, 0);
    gabi::store<s32>(0x100D5A84u, 0);
    gabi::store<s32>(arg0 + 0x1288, 0);
}

VERIFY(0x0213857C, func_0213857C);

#include "paintsplash.h"

static void func_022FCAB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FCAB0, void, arg0);
    gabi::call<s32>(0x022FC5E4, arg0);
    gabi::call<s32>(0x022FC600, arg0);
    gabi::call<s32>(0x022FC68C);
    gabi::call<s32>(0x025DDE0C, 0, 0x100);
    gabi::call<s32>(0x022FC6CC, arg0);
    gabi::store<s32>(arg0 + 0x24, 0);
    gabi::call<s32>(0x022FC768, arg0);
    gabi::call<s32>(0x022FC960, arg0);
}

VERIFY(0x022FCAB0, func_022FCAB0);

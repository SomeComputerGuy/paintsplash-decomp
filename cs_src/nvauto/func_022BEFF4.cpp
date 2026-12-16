#include "paintsplash.h"

static void func_022BEFF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BEFF4, void, arg0);
    gabi::store<s8>(arg0 + 0x7952, (s8)0);
    gabi::call<s32>(0x022BA5A0, gabi::load<s32>(arg0 + 0x784C));
    gabi::call<s32>(0x022BA81C, gabi::load<s32>(arg0 + 0x784C));
}

VERIFY(0x022BEFF4, func_022BEFF4);

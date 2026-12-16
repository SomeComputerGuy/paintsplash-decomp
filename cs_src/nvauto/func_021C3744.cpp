#include "paintsplash.h"

static void func_021C3744(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C3744, void, arg0, arg1, arg2);
    gabi::store<s32>(arg0 + 0xC, arg2);
    gabi::store<s32>(arg0 + 8, arg1);
    gabi::call<s32>(0x021C36CC, arg0);
    gabi::call<s32>(0x021C36F4, arg0);
    gabi::call<s32>(0x021C371C, arg0);
}

VERIFY(0x021C3744, func_021C3744);

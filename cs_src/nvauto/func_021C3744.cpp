#include "paintsplash.h"
#include "Class_021C3744.h"

static void func_021C3744(Class_021C3744* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C3744, void, arg0, arg1, arg2);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg2);
    gabi::store<s32>(gabi::ea(arg0) + 8, arg1);
    gabi::call<s32>(0x021C36CC, gabi::ea(arg0));
    gabi::call<s32>(0x021C36F4, gabi::ea(arg0));
    gabi::call<s32>(0x021C371C, gabi::ea(arg0));
}

VERIFY(0x021C3744, func_021C3744);

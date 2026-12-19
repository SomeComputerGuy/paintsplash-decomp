#include "paintsplash.h"
#include "Class_021EBA40.h"

static void func_021EBA40(Class_021EBA40* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021EBA40, void, arg0, arg1, arg2);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(arg2));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::load<s32>(arg2 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x14, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(arg1 + 4));
    gabi::store<s8>(gabi::ea(arg0) + 0x18, (s8)1);
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(arg1 + 8));
    gabi::call<s32>(0x021EB9FC, gabi::ea(arg0));
}

VERIFY(0x021EBA40, func_021EBA40);

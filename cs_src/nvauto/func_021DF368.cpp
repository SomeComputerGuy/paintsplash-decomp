#include "paintsplash.h"
#include "Class_021DF368.h"

static void func_021DF368(Class_021DF368* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DF368, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x14, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0x41F8, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x41FC, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x4200, gabi::load<s32>(arg1 + 8));
    gabi::call<s32>(0x021DEAE8, gabi::ea(arg0), gabi::ea(arg0) + 0x130, arg1);
}

VERIFY(0x021DF368, func_021DF368);

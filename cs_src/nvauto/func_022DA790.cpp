#include "paintsplash.h"
#include "Class_022DA7E8.h"

static void func_022DA790(Class_022DA7E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA790, void, arg0, arg1);
    gabi::call<s32>(0x022DA60C, gabi::ea(arg0), arg1);
    gabi::call<s32>(0x0226FCE8, gabi::ea(arg0) + 0x67C);
    gabi::store<s32>(gabi::ea(arg0) + 0x9C0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9C4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9D0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9D4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9E0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9E4, 0);
    gabi::call<s32>(0x022DA6F8, gabi::ea(arg0), 0);
}

VERIFY(0x022DA790, func_022DA790);

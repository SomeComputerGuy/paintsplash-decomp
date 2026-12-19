#include "paintsplash.h"
#include "Class_0212210C.h"

static void func_0212210C(Class_0212210C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212210C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x10016904);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x10016944);
        gabi::call<s32>(0x021220FC, gabi::ea(arg0));
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x28, 2);
        gabi::call<s32>(0x021226B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0212210C, func_0212210C);

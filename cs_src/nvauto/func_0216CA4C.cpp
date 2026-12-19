#include "paintsplash.h"
#include "Class_0216CA4C.h"

static void func_0216CA4C(Class_0216CA4C* arg0)
{
    PAINTSPLASH_FUNC(0x0216CA4C, void, arg0);
    gabi::call<s32>(0x021302F0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
}

VERIFY(0x0216CA4C, func_0216CA4C);

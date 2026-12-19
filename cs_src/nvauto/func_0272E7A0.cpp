#include "paintsplash.h"
#include "Class_0272E7A0.h"

static void func_0272E7A0(Class_0272E7A0* arg0)
{
    PAINTSPLASH_FUNC(0x0272E7A0, void, arg0);
    gabi::call<s32>(0x0270A090, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x44, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x40, 0);
}

VERIFY(0x0272E7A0, func_0272E7A0);

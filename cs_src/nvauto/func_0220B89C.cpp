#include "paintsplash.h"
#include "Class_0220B89C.h"

static void func_0220B89C(Class_0220B89C* arg0)
{
    PAINTSPLASH_FUNC(0x0220B89C, void, arg0);
    gabi::call<s32>(0x0274DF3C, gabi::ea(arg0), 0xB3);
    gabi::store<s32>(gabi::ea(arg0) + 8, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 1);
}

VERIFY(0x0220B89C, func_0220B89C);

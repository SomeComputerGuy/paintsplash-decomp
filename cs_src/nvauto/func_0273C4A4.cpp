#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0273C4A4(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0273C4A4, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B1998;
    gabi::call<void>(0x0273C47C, gabi::ea(arg0));
}

VERIFY(0x0273C4A4, func_0273C4A4);

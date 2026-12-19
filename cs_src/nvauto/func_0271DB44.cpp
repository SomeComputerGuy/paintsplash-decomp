#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0271DB44(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0271DB44, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B01D8;
    gabi::call<void>(0x02717F58, gabi::ea(arg0) + 0x50);
    gabi::call<void>(0x0271DB1C, gabi::ea(arg0));
}

VERIFY(0x0271DB44, func_0271DB44);

#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0271E6F0(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0271E6F0, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B0254;
    gabi::call<void>(0x0271E6DC, gabi::ea(arg0));
}

VERIFY(0x0271E6F0, func_0271E6F0);

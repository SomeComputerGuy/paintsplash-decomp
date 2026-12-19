#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_0271B868(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0271B868, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100AFF80;
    gabi::call<void>(0x0271B818, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x0271B868, func_0271B868);

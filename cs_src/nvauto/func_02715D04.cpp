#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_02715D04(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x02715D04, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100AFA24;
    gabi::call<void>(0x02715C8C, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x02715D04, func_02715D04);

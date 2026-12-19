#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_02730218(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x02730218, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B0DC4;
    return gabi::ea(arg0);
}

VERIFY(0x02730218, func_02730218);

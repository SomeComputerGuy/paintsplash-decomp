#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_0273CB90(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0273CB90, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B1A18;
    gabi::call<void>(0x0273CB54, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x0273CB90, func_0273CB90);

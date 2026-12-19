#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0272B310(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0272B310, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B09F0;
    gabi::call<void>(0x0272B304, gabi::ea(arg0));
}

VERIFY(0x0272B310, func_0272B310);

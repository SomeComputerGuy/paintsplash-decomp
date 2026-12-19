#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_02732724(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x02732724, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B0FF0;
    gabi::call<void>(0x02732708, gabi::ea(arg0));
}

VERIFY(0x02732724, func_02732724);

#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0272FF64(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0272FF64, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B0D48;
    gabi::call<void>(0x0272FF54, gabi::ea(arg0));
}

VERIFY(0x0272FF64, func_0272FF64);

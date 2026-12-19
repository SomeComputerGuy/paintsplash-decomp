#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0273B118(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0273B118, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B18A4;
    gabi::call<void>(0x0273B9E0, gabi::ea(arg0) + 0x38);
    gabi::call<void>(0x0273B0FC, gabi::ea(arg0));
}

VERIFY(0x0273B118, func_0273B118);

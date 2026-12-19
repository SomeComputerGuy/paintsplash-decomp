#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_0273B9E0(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0273B9E0, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B191C;
    gabi::call<void>(0x0273E91C, gabi::ea(arg0) + 0x30);
    gabi::call<void>(0x0273DE0C, gabi::ea(arg0) + 0x148);
    gabi::call<void>(0x0273B9A8, gabi::ea(arg0));
}

VERIFY(0x0273B9E0, func_0273B9E0);

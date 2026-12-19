#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_02712DA0(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x02712DA0, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100AF798;
    gabi::call<void>(0x02711E7C, gabi::ea(arg0) + 0x50);
    gabi::call<void>(0x02730898, gabi::ea(arg0) + 0xE8);
    gabi::call<void>(0x02714C84, gabi::ea(arg0) + 0x170);
    gabi::call<void>(0x02712D5C, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x02712DA0, func_02712DA0);

#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_027270E0(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x027270E0, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B0630;
    gabi::call<void>(0x0272A3D4, gabi::ea(arg0) + 0x48);
    gabi::call<void>(0x0272A124, gabi::ea(arg0) + 0x258);
    gabi::call<void>(0x0273C4A4, gabi::ea(arg0) + 0x2B8);
    gabi::call<void>(0x0272E7A0, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x027270E0, func_027270E0);

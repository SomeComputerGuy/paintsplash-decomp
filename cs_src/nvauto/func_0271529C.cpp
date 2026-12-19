#include "paintsplash.h"
#include "Class_100AF5A4.h"

static s32 func_0271529C(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x0271529C, s32, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100AF974;
    gabi::call<void>(0x027270E0, gabi::ea(arg0) + 0x48);
    gabi::call<void>(0x02715D04, gabi::ea(arg0) + 0x348);
    gabi::call<void>(0x0271525C, gabi::ea(arg0));
    return gabi::ea(arg0);
}

VERIFY(0x0271529C, func_0271529C);

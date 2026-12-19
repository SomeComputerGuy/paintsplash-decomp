#include "paintsplash.h"
#include "Class_100B03A0.h"

static s32 func_0271F998(Class_100B03A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0271F998, s32, arg0, arg1);
    arg0->field_0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->field_0x28 = 0x100B03A0;
    gabi::call<void>(0x0271F910, gabi::ea(arg0));
    arg0->field_0x60 = (s32)(arg1);
    return gabi::ea(arg0);
}

VERIFY(0x0271F998, func_0271F998);

#include "paintsplash.h"
#include "Class_025CB1D0.h"

static s32 func_025CB1D0(Class_025CB1D0* arg0)
{
    PAINTSPLASH_FUNC(0x025CB1D0, s32, arg0);
    if ((s32)arg0->field_0x4.get() == 0) {
        return 0;
    }
    gabi::call<s32>(0x025C8434, gabi::ea(arg0));
    return gabi::call<s32>(0x025C8D0C, gabi::ea(arg0));
}

VERIFY(0x025CB1D0, func_025CB1D0);

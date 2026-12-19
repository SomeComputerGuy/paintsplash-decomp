#include "paintsplash.h"
#include "Class_025C90AC.h"

static s32 func_025C90AC(Class_025C90AC* arg0)
{
    PAINTSPLASH_FUNC(0x025C90AC, s32, arg0);
    if ((s32)arg0->field_0x4.get() != 0) {
        return gabi::call<s32>(0x025C8D0C, gabi::ea(arg0));
    }
    return 0;
}

VERIFY(0x025C90AC, func_025C90AC);

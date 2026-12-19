#include "paintsplash.h"
#include "Class_02651CF8.h"

static s32 func_02651CF8(Class_02651CF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02651CF8, s32, arg0, arg1);
    if ((s32)arg0->field_0x2E0.get() == 0) {
        arg0->field_0x2E0 = 1u;
        gabi::call<s32>(0x02651BDC, gabi::ea(arg0));
    }
    return gabi::load<s32>(gabi::ea(arg0) + arg1 * 4 + 0x2E4);
}

VERIFY(0x02651CF8, func_02651CF8);

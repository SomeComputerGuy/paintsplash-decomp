#include "paintsplash.h"
#include "Class_022A73D0.h"

static s32 func_022A73D0(Class_022A73D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A73D0, s32, arg0, arg1);
    if ((s32)arg0->field_0x4.get() == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, arg1);
        gabi::store<s8>(gabi::ea(arg0) + 8, (s8)1);
        gabi::call<s32>(0x02321334, arg1, 1);
        return 1;
    }
    return 0;
}

VERIFY(0x022A73D0, func_022A73D0);

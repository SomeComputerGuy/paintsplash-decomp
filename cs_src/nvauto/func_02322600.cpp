#include "paintsplash.h"
#include "Class_02322600.h"

static s32 func_02322600(Class_02322600* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02322600, s32, arg0, arg1);
    if (!(arg0->field_0x97C.get() >> 7 & 1) || !((s32)arg0->field_0xB44.get() & arg1) || gabi::call<s32>(0x0231D034, gabi::ea(arg0)) != 0 || gabi::call<s32>(0x0231B0D4, gabi::ea(arg0)) != 0 || gabi::call<s32>(0x0231B294, gabi::ea(arg0)) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02322600, func_02322600);

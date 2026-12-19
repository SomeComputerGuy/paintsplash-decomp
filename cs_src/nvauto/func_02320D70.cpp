#include "paintsplash.h"
#include "Class_02320D70.h"

static s32 func_02320D70(Class_02320D70* arg0)
{
    PAINTSPLASH_FUNC(0x02320D70, s32, arg0);
    s32 callRet0;

    if ((s32)arg0->field_0x510.get() == 0xA || arg0->field_0xC5C.get() >> 6 & 1) {
        callRet0 = gabi::call<s32>(0x0231C030, gabi::ea(arg0));
        return (gabi::load<s32>(callRet0) ^ 4) == 0;
    }
    return 0;
}

VERIFY(0x02320D70, func_02320D70);

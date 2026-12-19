#include "paintsplash.h"
#include "Class_0226BF4C.h"

static s32 func_0226D2F4(Class_0226BF4C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0226D2F4, s32, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x0226D248, gabi::ea(arg0));
    if (gabi::call<s32>(0x0226C1AC, gabi::ea(arg0), arg2, arg3) != 0) {
        arg0->field_0x128 = (s32)(arg1);
        gabi::call<s32>(0x0238789C, arg1);
    }
    return (s32)arg0->field_0x128.get() != 0;
}

VERIFY(0x0226D2F4, func_0226D2F4);

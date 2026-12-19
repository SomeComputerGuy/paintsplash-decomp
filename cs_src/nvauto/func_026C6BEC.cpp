#include "paintsplash.h"
#include "Class_100A6F60.h"

static s32 func_026C6BEC(Class_100A6F60* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026C6BEC, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    if (arg4 != 0) {
        return gabi::load<s32>(arg1 + 0x64);
    }
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x34), gabi::ea(arg0), arg1, arg2, 0, arg3);
    gabi::store<s32>(arg1 + 0x320, temp_r3);
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::store<s32>(arg1 + 0x20, gabi::load<s32>(arg1 + 0x20) | 0x10);
    return gabi::load<s32>(arg1 + 0x64);
}

VERIFY(0x026C6BEC, func_026C6BEC);

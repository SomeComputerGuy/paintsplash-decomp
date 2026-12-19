#include "paintsplash.h"
#include "Class_026F6BE4.h"

static s32 func_026F6BE4(Class_026F6BE4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F6BE4, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r8;
    s32 callRet0;

    if ((s32)arg0->field_0xC.get() == 0 || (u32)arg1 >= gabi::call<u32>(0x026F6AE0, gabi::ea(arg0))) {
        return 0;
    }
    temp_r0 = gabi::load<s32>(gabi::ea(arg0) + 8);
    if (temp_r0 != 0) {
        return gabi::load<s32>(arg1 * 4 + temp_r0);
    }
    temp_r8 = gabi::load<s32>(gabi::load<s32>(gabi::ea(arg0) + 4) + arg1 * 0xC + 8);
    callRet0 = gabi::call<s32>(0x026F69F4, gabi::load<s32>(gabi::ea(arg0)));
    return callRet0 + 8 + temp_r8;
}

VERIFY(0x026F6BE4, func_026F6BE4);

#include "paintsplash.h"
#include "Class_026321D4.h"
#include "g_globals.h"

static f32 func_026321D4(Class_026321D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026321D4, f32, arg0, arg1);
    u32 temp_r8;
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = (s32)arg0->field_0x30.get();
    if (temp_r0 != 0 && (s32)arg0->field_0x34.get() - temp_r0 >> 2 != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10);
        temp_r8 = gabi::load<u32>(callRet0 + 0x78);
        if (temp_r8 != 0u) {
            return gabi::call<f32>(0x023523C4, gabi::load<s32>(temp_r8) + (arg1 << 8));
        }
    }
    return g_10092784.get();
}

VERIFY(0x026321D4, func_026321D4);

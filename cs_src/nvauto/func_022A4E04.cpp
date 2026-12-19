#include "paintsplash.h"
#include "Class_022A4E04.h"

static s32 func_022A4E04(Class_022A4E04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4E04, s32, arg0, arg1);
    u32 temp_r3;
    s32 callRet0;

    if ((s32)arg0->field_0x10.get() != 0) {
        callRet0 = gabi::call<s32>(0x022A4DA0, gabi::ea(arg0));
        if (callRet0 != 0) {
            return 1;
        }
        temp_r3 = arg0->field_0xC.get();
        if (temp_r3 == 0u || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x3C), temp_r3, arg1) == 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x022A4E04, func_022A4E04);

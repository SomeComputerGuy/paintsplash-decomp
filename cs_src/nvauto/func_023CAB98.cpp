#include "paintsplash.h"
#include "Class_023CAB98.h"

static s32 func_023CAB98(Class_023CAB98* arg0)
{
    PAINTSPLASH_FUNC(0x023CAB98, s32, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = arg0->field_0x8.get();
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x3C), temp_r3);
    if (callRet0 != 0 && (s32)arg0->field_0xA9.get() == 0) {
        temp_r3_2 = arg0->field_0x8.get();
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x44), temp_r3_2);
        if ((s32)arg0->field_0x0.get() > callRet1) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x023CAB98, func_023CAB98);

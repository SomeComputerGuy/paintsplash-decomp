#include "paintsplash.h"
#include "Class_1008FF0C.h"

static s32 func_0260EB2C(Class_1008FF0C* arg0)
{
    PAINTSPLASH_FUNC(0x0260EB2C, s32, arg0);
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02630134, (s32)arg0->field_0x50.get());
    if (callRet0 == 0 || gabi::call<s32>(0x02630134, (s32)arg0->field_0x54.get()) == 0 || gabi::call<s32>(0x0260EA84, (s32)arg0->field_0x1B0.get()) == 0 || ((temp_r3 = arg0->field_0x5C.get()), gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3) == 0 != 0) || gabi::call<s32>(0x0233A9A8, (s32)arg0->field_0x44.get()) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0260EB2C, func_0260EB2C);

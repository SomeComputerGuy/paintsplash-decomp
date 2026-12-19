#include "paintsplash.h"
#include "Class_02712F74.h"

static s32 func_02712F74(Class_02712F74* arg0)
{
    PAINTSPLASH_FUNC(0x02712F74, s32, arg0);
    s32 temp_r30;
    s32 var_r3;
    u32 temp_r12;
    u32 temp_r3;
    s32 callRet0;

    temp_r12 = arg0->field_0x30.get();
    if (temp_r12 != 0u && (gabi::store<s32>(gabi::ea(arg0) + 0x48, gabi::load<s32>(temp_r12 + 0x14)), gabi::store<s32>(gabi::ea(arg0) + 0x4C, gabi::load<s32>(temp_r12 + 0x50)), (temp_r30 = gabi::load<s32>(temp_r12 + 0x20)), (temp_r3 = gabi::load<u32>(temp_r12 + 0x38)), gabi::store<s32>(gabi::ea(arg0) + 0xE0, temp_r30), gabi::store<u32>(gabi::ea(arg0) + 0xE4, temp_r3), temp_r30 == 0 == 0) && temp_r3 != 0u) {
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x7C), temp_r3);
        var_r3 = gabi::call<s32>(0x02713608, temp_r30, callRet0, (s32)arg0->field_0x120.get());
        if (var_r3 == 0) {
            gabi::store<s32>((s32)arg0->field_0xE0.get() + 0x64, (s32)arg0->field_0x120.get());
            goto block_5;
        }
    } else {
block_5:
        var_r3 = 0;
    }
    return var_r3;
}

VERIFY(0x02712F74, func_02712F74);

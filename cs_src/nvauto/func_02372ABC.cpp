#include "paintsplash.h"
#include "Class_02372B60.h"

static s32 func_02372ABC(Class_02372B60* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02372ABC, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r3;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 var_r10;
    u32 var_r3_2;

    temp_r12 = arg0->field_0x0.get();
    temp_r0 = gabi::load<s32>(temp_r12 + 0x30);
    var_r3_2 = 0u;
    if (temp_r0 != 0) {
        var_r3_2 = temp_r12 + 0x30 + temp_r0;
    }
    gabi::call<s32>(0x0269F660, gabi::call<s32>(0x026A11F0, (s32)var_r3_2, 0x1003AF98), (s32)arg0->field_0x30.get(), arg1);
    var_r3 = gabi::call<s32>(0x026A59A8, (s32)arg0->field_0x0.get(), (s32)arg0->field_0x30.get());
    temp_r12_2 = arg0->field_0x0.get();
    temp_r0_2 = gabi::load<s32>(temp_r12_2 + 0x58);
    if (var_r3 < 0) {
        var_r3 = gabi::load<s32>(temp_r12_2 + 0x20);
    }
    var_r10 = 0u;
    if (temp_r0_2 != 0) {
        var_r10 = temp_r12_2 + 0x58 + temp_r0_2;
    }
    return (s32)(var_r10 + var_r3 * 0x4C);
}

VERIFY(0x02372ABC, func_02372ABC);

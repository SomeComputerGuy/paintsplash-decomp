#include "paintsplash.h"
#include "Class_02373D7C.h"

static void func_02373D7C(Class_02373D7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02373D7C, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 var_r3_2;
    u32 temp_r12;
    u32 temp_r9;
    u32 var_r3;
    u32 var_r9;

    temp_r9 = arg0->field_0x4.get();
    temp_r10 = gabi::load<s32>(temp_r9 + 0x30);
    var_r3 = 0u;
    if (temp_r10 != 0) {
        var_r3 = temp_r9 + 0x30 + temp_r10;
    }
    gabi::call<s32>(0x0269F660, gabi::call<s32>(0x026A11F0, (s32)var_r3, 0x1003B13C), (s32)arg0->field_0x0.get(), arg1);
    var_r3_2 = gabi::call<s32>(0x026A59A8, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x0.get());
    temp_r12 = arg0->field_0x4.get();
    temp_r0 = gabi::load<s32>(temp_r12 + 0x58);
    if (var_r3_2 < 0) {
        var_r3_2 = gabi::load<s32>(temp_r12 + 0x20);
    }
    var_r9 = 0u;
    if (temp_r0 != 0) {
        var_r9 = temp_r12 + 0x58 + temp_r0;
    }
    gabi::call<s32>(0x026A56E4, (s32)(var_r9 + var_r3_2 * 0x4C));
}

VERIFY(0x02373D7C, func_02373D7C);

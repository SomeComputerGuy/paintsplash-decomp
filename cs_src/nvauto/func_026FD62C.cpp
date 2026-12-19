#include "paintsplash.h"
#include "Class_026FCABC.h"

static void func_026FD62C(Class_026FCABC* arg0)
{
    PAINTSPLASH_FUNC(0x026FD62C, void, arg0);
    s32 temp_r3;
    s32 var_r12;
    u32 temp_r0;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x026DD398);
    temp_r3_2 = (u32)gabi::call<s32>(0x026D3178, temp_r3, 0x5C);
    gabi::store<s32>(temp_r3_2 + 4, 0x36);
    temp_r0 = arg0->field_0x1C.get();
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            var_r12 = 0;
        } else {
            var_r12 = gabi::call<s32>(0x026FD458, gabi::ea(arg0), (s32)temp_r3_2);
        }
        gabi::store<s8>(temp_r3_2 + 0x14, (s8)var_r12);
        gabi::call<s32>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
        gabi::call<s32>(0x026D2F00, temp_r3, 1);
        return;
    }
    gabi::store<s8>(temp_r3_2 + 0x14, (s8)gabi::call<s32>(0x026FD1B8, gabi::ea(arg0), (s32)temp_r3_2));
    gabi::call<s32>(0x026D2EC4, temp_r3, (s32)temp_r3_2);
    gabi::call<s32>(0x026D2F00, temp_r3, 1);
}

VERIFY(0x026FD62C, func_026FD62C);

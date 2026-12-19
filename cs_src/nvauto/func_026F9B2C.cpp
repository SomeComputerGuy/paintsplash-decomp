#include "paintsplash.h"
#include "Class_026F9B2C.h"

static s32 func_026F9B2C(Class_026F9B2C* arg0)
{
    PAINTSPLASH_FUNC(0x026F9B2C, s32, arg0);
    s32 temp_r0;
    s32 temp_r8;
    s32 var_r10;
    u16 temp_r0_2;
    u16 var_ctr;
    u32 temp_r12;

    temp_r0_2 = arg0->field_0x10.get();
    if ((s32)temp_r0_2 != 0) {
        var_ctr = temp_r0_2; var_r10 = 0; temp_r8 = gabi::ea(arg0) + 0x14;
loop_2:
        temp_r12 = (u32)(temp_r8 + var_r10);
        if ((s32)gabi::load<u16>(temp_r8 + var_r10) != 0x4000) {
            var_r10 += 0xC;
            var_ctr -= 1;
            if (var_ctr == 0) {
                return 0;
            }
            goto loop_2;
        }
        if (temp_r12 == 0u || ((temp_r0 = gabi::load<s32>(temp_r12 + 4)), temp_r0 == 0 != 0)) {
            return 0;
        }
        return gabi::ea(arg0) + temp_r0;
    }
    return 0;
}

VERIFY(0x026F9B2C, func_026F9B2C);

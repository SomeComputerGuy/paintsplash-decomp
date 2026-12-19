#include "paintsplash.h"
#include "Class_023BE5CC.h"

static s32 func_023BE5CC(Class_023BE5CC* arg0)
{
    PAINTSPLASH_FUNC(0x023BE5CC, s32, arg0);
    u32 var_r12;
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r3;
    s32 callRet0;

    if (gabi::ea(arg0) != 0) {
        temp_r0 = (s32)arg0->field_0x24.get(); var_r12 = 0u;
        if (temp_r0 != 0) {
            var_r12 = (u32)(gabi::ea(arg0) + 0x24 + temp_r0);
        }
        if (var_r12 != 0u) {
            temp_r0_2 = gabi::load<s32>(var_r12); var_r3 = 0u;
            if (temp_r0_2 != 0) {
                var_r3 = var_r12 + temp_r0_2;
            }
            callRet0 = gabi::call<s32>(0x023C02FC, (s32)var_r3, 0x10040500);
            if (callRet0 != 0) {
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x023BE5CC, func_023BE5CC);

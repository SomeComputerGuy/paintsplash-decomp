#include "paintsplash.h"
#include "Class_023BEAA4.h"

static s32 func_023BEAA4(Class_023BEAA4* arg0)
{
    PAINTSPLASH_FUNC(0x023BEAA4, s32, arg0);
    u32 var_r12;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r10;
    s32 var_r3;
    u32 var_r3_2;
    s32 callRet0;
    s32 callRet1;

    if (gabi::ea(arg0) != 0) {
        temp_r0 = (s32)arg0->field_0x40.get(); var_r3 = 0;
        if (temp_r0 != 0) {
            var_r3 = gabi::ea(arg0) + 0x40 + temp_r0;
        }
        callRet0 = gabi::call<s32>(0x026A11F0, var_r3, 0x10040568);
        if (callRet0 == 0) {
            temp_r10 = (s32)arg0->field_0x24.get(); var_r12 = 0u;
            if (temp_r10 != 0) {
                var_r12 = (u32)(gabi::ea(arg0) + 0x24 + temp_r10);
            }
            if (var_r12 != 0u) {
                temp_r0_2 = gabi::load<s32>(var_r12); var_r3_2 = 0u;
                if (temp_r0_2 != 0) {
                    var_r3_2 = var_r12 + temp_r0_2;
                }
                callRet1 = gabi::call<s32>(0x023C03DC, (s32)var_r3_2, 0x10040560);
                if (callRet1 != 0) {
                    return 1;
                }
                return 0;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x023BEAA4, func_023BEAA4);

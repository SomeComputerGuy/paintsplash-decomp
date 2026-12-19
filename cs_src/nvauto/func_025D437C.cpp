#include "paintsplash.h"
#include "Class_025D437C.h"

static s32 func_025D437C(Class_025D437C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025D437C, s32, arg0, arg1);
    u32 temp_ctr;
    u32 temp_r31;
    u32 temp_r3;
    u32 var_r31;
    u32 var_r3;
    s32 callRet0;
    s32 callRet1;

    var_r31 = gabi::load<u32>(arg0->field_0xF0.get());
    if (var_r31 != 0u) {
loop_1:
        temp_r3 = var_r31; temp_ctr = gabi::load<u32>(gabi::load<u32>(var_r31 + 0xC) + 0xCC);
        var_r31 = gabi::load<u32>(var_r31 + 0x28);
        callRet0 = gabi::call_ptr<s32>(temp_ctr, temp_r3, arg1);
        if (callRet0 == 0) {
            if (var_r31 == 0u) {
                goto block_3;
            }
            goto loop_1;
        }
        return 1;
    }
block_3:
    var_r3 = gabi::load<u32>(arg0->field_0x104.get());
    if (var_r3 != 0u) {
loop_4:
        temp_r31 = gabi::load<u32>(var_r3 + 0xC0);
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r3 + 0xC) + 0xCC), var_r3, arg1);
        if (callRet1 != 0) {
            return 1;
        }
        var_r3 = temp_r31;
        if (var_r3 == 0u) {
            return 0;
        }
        goto loop_4;
    }
    return 0;
}

VERIFY(0x025D437C, func_025D437C);

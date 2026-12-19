#include "paintsplash.h"
#include "Class_023182BC.h"

static s32 func_023182BC(Class_023182BC* arg0)
{
    PAINTSPLASH_FUNC(0x023182BC, s32, arg0);
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = 0;
    var_r29 = 4;
loop_1:
    temp_r3 = gabi::load<u32>(gabi::load<s32>(var_r30 * 4 + (s32)arg0->field_0xC.get()) + 4);
    if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x204), temp_r3) == 0) {
        return 0;
    }
    var_r29 -= 1;
    var_r30 += 1;
    if (var_r29 == 0) {
        return gabi::call<s32>(0x022516E4, gabi::ea(arg0) + 0xC);
    }
    goto loop_1;
}

VERIFY(0x023182BC, func_023182BC);

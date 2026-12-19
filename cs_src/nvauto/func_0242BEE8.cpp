#include "paintsplash.h"
#include "Class_0242BEE8.h"

static s32 func_0242BEE8(Class_0242BEE8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0242BEE8, s32, arg0, arg1, arg2);
    s32 temp_r26;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r31 = (s32)arg0->field_0x4.get(); var_r30 = 0;
    if (var_r31 != 0) {
        var_r31 = (s32)arg0->field_0x8.get() - var_r31 >> 2;
    }
    if (var_r31 > 0) {
loop_3:
        callRet0 = gabi::call<s32>(0x02130128, gabi::ea(arg0), var_r30);
        temp_r26 = gabi::load<s32>(callRet0);
        callRet1 = gabi::call<s32>(0x02425C34, temp_r26, arg1);
        if (callRet1 == 0 || arg2 != 0 && gabi::call<s32>(0x02425C20, temp_r26) == 0) {
            var_r31 -= 1;
            var_r30 += 1;
            if (var_r31 == 0) {
                goto block_7;
            }
            goto loop_3;
        }
    } else {
block_7:
        var_r30 = -1;
    }
    return var_r30;
}

VERIFY(0x0242BEE8, func_0242BEE8);

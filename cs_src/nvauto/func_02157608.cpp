#include "paintsplash.h"
#include "Class_02154A00.h"

static s32 func_02157608(Class_02154A00* arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x02157608, s32, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3, farg4, farg5);
    s32 temp_r3;
    s32 var_r27;
    s32 var_r31;
    s32 callRet0;

    var_r27 = 0;
    if ((s32)arg0->mCount0xB54.get() > 0) {
        var_r31 = 0;
loop_2:
        temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x550 + var_r31);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02134D2C, temp_r3);
            callRet0 = gabi::call<s32>(0x0215BA40, (s32)gabi::cpu->r[3], arg1, arg2, arg3, farg0, farg1, farg2, farg3, farg4, farg5);
            if (callRet0 == 0) {
                var_r31 += 4;
                var_r27 += 1;
                goto block_7;
            }
            arg0->field_0x52C = (s32)(var_r27);
            return 4;
        }
        var_r27 += 1;
        var_r31 += 4;
block_7:
        if (var_r27 >= (s32)arg0->mCount0xB54.get()) {
            gabi::store<f32>(arg1, farg3);
            gabi::store<f32>(arg2, farg4);
            gabi::store<f32>(arg3, farg5);
            return 0;
        }
        goto loop_2;
    }
    gabi::store<f32>(arg1, farg3);
    gabi::store<f32>(arg2, farg4);
    gabi::store<f32>(arg3, farg5);
    return 0;
}

VERIFY(0x02157608, func_02157608);

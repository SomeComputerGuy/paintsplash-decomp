#include "paintsplash.h"
#include "Class_02198C38.h"

static s32 func_02198B0C(Class_02198C38* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02198B0C, s32, arg0, arg1, arg2, arg3);
    u32 temp_r7;
    u32 var_r27;
    u32 var_r30;
    u32 var_r3;
    s32 callRet0;

    if (gabi::load<u32>(arg1 + 0x18) < (u32)arg2) {
        gabi::call<void>(0x02741120);
    }
    var_r27 = gabi::load<u32>(arg1 + 0x18) - arg2;
    if ((u32)arg3 < var_r27) {
        var_r27 = (u32)arg3;
    }
    if ((u32)gabi::ea(arg0) == (u32)arg1) {
        gabi::call<void>(0x021987A0, gabi::ea(arg0), (s32)(arg2 + var_r27), -1);
        gabi::call<void>(0x021987A0, gabi::ea(arg0), 0, arg2);
        return gabi::ea(arg0);
    }
    callRet0 = gabi::call<s32>(0x02198A1C, gabi::ea(arg0), (s32)var_r27, 0);
    if (callRet0 != 0) {
        var_r30 = (u32)(gabi::ea(arg0) + 4); temp_r7 = gabi::load<u32>(arg1 + 0x1C);
        if (arg0->field_0x1C.get() >= 8) {
            var_r3 = gabi::load<u32>(var_r30 + 0x10);
            if (temp_r7 >= 8) {
                goto block_11;
            }
            goto block_13;
        }
        var_r3 = var_r30;
        if (temp_r7 >= 8) {
block_11:
            gabi::call<void>(0x02746370, (s32)var_r3, gabi::load<s32>(arg1 + 0x14) + arg2 * 2, (s32)var_r27);
            if (arg0->field_0x1C.get() < 8) {
            } else {
                goto block_14;
            }
        } else {
block_13:
            gabi::call<void>(0x02746370, (s32)var_r3, arg1 + 4 + arg2 * 2, (s32)var_r27);
            if (arg0->field_0x1C.get() >= 8) {
block_14:
                var_r30 = gabi::load<u32>(var_r30 + 0x10);
            }
        }
        arg0->field_0x18 = var_r27;
        gabi::store<s16>(var_r30 + var_r27 * 2, (s16)0);
    }
    return gabi::ea(arg0);
}

VERIFY(0x02198B0C, func_02198B0C);

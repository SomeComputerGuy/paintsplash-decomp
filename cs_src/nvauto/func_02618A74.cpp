#include "paintsplash.h"
#include "Class_026176D8.h"

static u32 func_02618A74(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x02618A74, u32, arg0);
    s32 temp_r8;
    s32 var_r27;
    s32 var_r28;
    u32 temp_r5;
    s32 callRet0;
    s32 callRet1;

    var_r28 = 0;
    if ((s32)arg0->field_0x142C.get() > 0) {
        var_r27 = 0;
loop_2:
        temp_r5 = (u32)(gabi::ea(arg0) + 8 + var_r27);
        if (gabi::load<s32>(temp_r5 + 0x20) >= 0 && (s32)gabi::load<u8>(temp_r5 + 0x28) == 0) {
            callRet0 = gabi::call<s32>(0x02611510);
            callRet1 = gabi::call<s32>(0x024292D0, gabi::load<s32>(callRet0 + 0x58), var_r28);
            if (callRet1 == 0 || (gabi::call<s32>(0x02611510), gabi::call<s32>(0x0261046C) == 0 == 0) && (gabi::call<s32>(0x024293C8, gabi::load<s32>(gabi::call<s32>(0x02611510) + 0x58), var_r28) == 0 || ((temp_r8 = gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x02611510) + 0x58) + 0x134)), temp_r8 < 0 == 0) && (u32)var_r28 != (u32)temp_r8)) {
                var_r27 += 0x34;
                var_r28 += 1;
                goto block_12;
            }
            arg0->field_0x1440 = (s32)(var_r28);
            return (u32)var_r28;
        }
        var_r28 += 1;
        var_r27 += 0x34;
block_12:
        if (var_r28 >= (s32)arg0->field_0x142C.get()) {
            goto block_13;
        }
        goto loop_2;
    }
block_13:
    return (u32)-1;
}

VERIFY(0x02618A74, func_02618A74);

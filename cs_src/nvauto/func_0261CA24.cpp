#include "paintsplash.h"
#include "Class_026176D8.h"

static void func_0261CA24(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261CA24, void, arg0);
    s32 temp_r30;
    s32 var_r29;
    s32 var_r31;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0242D424, gabi::load<s32>(callRet0 + 0x58));
    callRet1 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0242D724, gabi::load<s32>(callRet1 + 0x58), 1);
    callRet2 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0242D80C, gabi::load<s32>(callRet2 + 0x58), 1);
    callRet3 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0261064C, callRet3);
    var_r29 = 0;
    if ((s32)arg0->field_0x142C.get() > 0) {
        var_r31 = 0;
        do {
            temp_r12 = (u32)(gabi::ea(arg0) + 8 + var_r31);
            temp_r30 = gabi::load<s32>(temp_r12 + 0x20);
            if (temp_r30 >= 0 && (s32)gabi::load<u8>(temp_r12 + 0x2A) == 0) {
                callRet4 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x02613E6C, callRet4, temp_r30);
            }
            var_r29 += 1;
            var_r31 += 0x34;
        } while (var_r29 < (s32)arg0->field_0x142C.get());
    }
    callRet5 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x02613F74, callRet5);
}

VERIFY(0x0261CA24, func_0261CA24);

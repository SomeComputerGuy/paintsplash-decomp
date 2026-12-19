#include "paintsplash.h"
#include "Class_026176D8.h"

static void func_0261CFC4(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261CFC4, void, arg0);
    s32 temp_cr0_lt;
    s32 temp_r28;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29_2;
    u32 temp_r12;
    u32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    var_r28 = 0;
    if ((s32)arg0->field_0x142C.get() > 0) {
        var_r29 = (u32)(gabi::ea(arg0) - 0x2C);
        do {
            temp_cr0_lt = gabi::load<s32>(var_r29 + 0x54) < 0;
            var_r29 += 0x34;
            if (temp_cr0_lt == 0) {
                callRet0 = gabi::call<s32>(0x02611510);
                callRet1 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet0 + 0x58), var_r28);
                gabi::call<void>(0x02424300, gabi::load<s32>(callRet1), 0x10090728, 0, 0);
                callRet2 = gabi::call<s32>(0x02611510);
                callRet3 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet2 + 0x58), var_r28);
                gabi::store<s8>(gabi::load<u32>(callRet3) + 0x124, (s8)0);
            }
            var_r28 += 1;
        } while (var_r28 < (s32)arg0->field_0x142C.get());
    }
    callRet4 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0261064C, callRet4);
    var_r27 = 0;
    if ((s32)arg0->field_0x142C.get() > 0) {
        var_r29_2 = 0;
        do {
            temp_r12 = (u32)(gabi::ea(arg0) + 8 + var_r29_2);
            temp_r28 = gabi::load<s32>(temp_r12 + 0x20);
            if (temp_r28 >= 0 && (s32)gabi::load<u8>(temp_r12 + 0x2A) == 0) {
                callRet5 = gabi::call<s32>(0x02611510);
                gabi::call<void>(0x02613E6C, callRet5, temp_r28);
            }
            var_r27 += 1;
            var_r29_2 += 0x34;
        } while (var_r27 < (s32)arg0->field_0x142C.get());
    }
    callRet6 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x02613F74, callRet6);
    callRet7 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x02613534, callRet7);
    gabi::store<s8>(gabi::ea(arg0) + 0x144F, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x144D, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x144E, (s8)0);
    gabi::call<void>(0x026174F8, gabi::ea(arg0), 1);
    arg0->field_0x0 = 3;
}

VERIFY(0x0261CFC4, func_0261CFC4);

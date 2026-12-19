#include "paintsplash.h"
#include "Class_026176D8.h"
#include "g_globals.h"

static void func_0261C7CC(Class_026176D8* arg0)
{
    PAINTSPLASH_FUNC(0x0261C7CC, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r8;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r10;
    u32 temp_r7;
    u32 temp_r7_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;

    gabi::store<s32>(gabi::ea(arg0) + 0x1438, -1); gabi::store<s32>(gabi::ea(arg0) + 0x1424, -1); gabi::store<s32>(gabi::ea(arg0) + 0x1434, -1);
    var_r31 = (s32)arg0->field_0x1428.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x1440, 0); gabi::store<s32>(gabi::ea(arg0) + 0x143C, -1);
    callRet0 = gabi::call<s32>(0x02611510);
    temp_r3 = gabi::call<s32>(0x0261032C, callRet0);
    temp_r8 = (s32)arg0->field_0x142C.get();
    if (temp_r3 < var_r31) {
        var_r31 = temp_r3;
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x1450, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x144E, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x144F, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x1428, var_r31); gabi::store<s8>(gabi::ea(arg0) + 0x144C, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x144D, (s8)0);
    if (temp_r8 == 0) {
        callRet1 = gabi::call<s32>(0x02611510);
        gabi::call<void>(0x02610BE4, callRet1);
        callRet2 = gabi::call<s32>(0x02611510);
        temp_r10 = gabi::load<u32>(callRet2 + 0x54);
        gabi::store<s32>(temp_r10 + 0xE0, gabi::load<s32>(temp_r10 + 0xE0) | 0x20);
        callRet3 = gabi::call<s32>(0x02611510);
        temp_r7 = gabi::load<u32>(callRet3 + 0x54);
        gabi::store<s32>(temp_r7 + 0xE0, gabi::load<s32>(temp_r7 + 0xE0) | 0x80);
        gabi::call<void>(0x026174F8, gabi::ea(arg0), 1);
        arg0->field_0x0 = 2;
        return;
    }
    var_r29 = 0;
    if (temp_r8 > 0) {
        var_r30 = 0; temp_f30 = g_10090438.get(); temp_f31 = g_10090444.get();
        do {
            gabi::call<s32>(0x02611510);
            temp_r7_2 = (u32)(gabi::ea(arg0) + 8 + var_r30);
            callRet4 = gabi::call<s32>(0x0261046C);
            if (callRet4 == 0) {
                gabi::store<f32>(temp_r7_2 + 0xC, temp_f30); gabi::store<f32>(temp_r7_2 + 8, temp_f30); gabi::store<f32>(temp_r7_2 + 4, temp_f30); gabi::store<f32>(temp_r7_2 + 0x1C, temp_f31);
            }
            gabi::store<s8>(temp_r7_2 + 0x28, (s8)0); gabi::store<s8>(temp_r7_2 + 0x29, (s8)0);
            callRet5 = gabi::call<s32>(0x02611510);
            callRet6 = gabi::call<s32>(0x02130128, gabi::load<s32>(callRet5 + 0x58), var_r29);
            gabi::call<void>(0x02424300, gabi::load<s32>(callRet6), 0x1009070C, 0, 0);
            var_r29 += 1;
            var_r30 += 0x34;
        } while (var_r29 < (s32)arg0->field_0x142C.get());
    }
    callRet7 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x0242C654, gabi::load<s32>(callRet7 + 0x58));
    callRet8 = gabi::call<s32>(0x02611510);
    gabi::call<void>(0x02429214, gabi::load<s32>(callRet8 + 0x58));
    callRet9 = gabi::call<s32>(0x02611510);
    temp_r31 = gabi::load<s32>(gabi::load<u32>(callRet9 + 0x58) + 0x5C);
    if (temp_r31 >= 0) {
        callRet10 = gabi::call<s32>(0x02611510);
        gabi::call<void>(0x02610C54, callRet10, gabi::load<s32>(gabi::load<u32>(gabi::ea(arg0) + temp_r31 * 0x34 + 0x34)));
    }
    gabi::call<void>(0x026174F8, gabi::ea(arg0), 1);
    arg0->field_0x0 = 0;
}

VERIFY(0x0261C7CC, func_0261C7CC);

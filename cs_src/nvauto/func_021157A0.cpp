#include "paintsplash.h"
#include "Class_021157A0.h"

static void func_021157A0(Class_021157A0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021157A0, void, arg0, arg1, arg2, arg3);
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r11;
    s32 var_r12;
    s32 var_r28;
    s32 var_r31;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    if (arg1 == 0) {
        arg0->field_0x4 = (s8)((s8)0);
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x44, arg2);
        gabi::store<s8>(gabi::ea(arg0) + 0xA2, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x94, 0); gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA1, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA3, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x88, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x84, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA0, (s8)0); gabi::store<s32>(gabi::ea(arg0), 0);
        callRet0 = gabi::call<s32>(0x02745FEC, 0, 8, 8, 0x0211D248);
        gabi::store<s32>(gabi::ea(arg0) + 0x98, callRet0); gabi::store<s8>(gabi::ea(arg0) + 0xA7, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0xAC, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA4, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x9C, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA6, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA5, (s8)arg3);
        callRet1 = gabi::call<s32>(0x02413F0C, 0x80);
        gabi::store<s32>(gabi::ea(arg0) + 0xB0, callRet1);
        callRet2 = gabi::call<s32>(0x02745FEC, 0, 0x20, 8, 0x0211D1D4);
        gabi::store<s32>(gabi::ea(arg0) + 0xB4, callRet2); var_r31 = 0x20; var_r28 = 0;
    } else {
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 4, arg1);
        gabi::call<void>(0x02746684, gabi::ea(arg0) + 0x44, arg2);
        gabi::store<s8>(gabi::ea(arg0) + 0xA1, (s8)0); gabi::store<s32>(gabi::ea(arg0), 0); gabi::store<s8>(gabi::ea(arg0) + 0xA3, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x84, 0); gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA0, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x94, 0); gabi::store<s8>(gabi::ea(arg0) + 0x88, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA2, (s8)0);
        temp_r3 = gabi::call<s32>(0x02745FEC, 0, 8, 8, 0x0211D248);
        gabi::store<s32>(gabi::ea(arg0) + 0xAC, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA5, (s8)arg3); gabi::store<s32>(gabi::ea(arg0) + 0x9C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x98, temp_r3); gabi::store<s8>(gabi::ea(arg0) + 0xA4, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA7, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA6, (s8)0);
        callRet3 = gabi::call<s32>(0x02413F0C, 0x80);
        gabi::store<s32>(gabi::ea(arg0) + 0xB0, callRet3); var_r28 = 0; var_r31 = 0x20;
        callRet4 = gabi::call<s32>(0x02745FEC, 0, 0x20, 8, 0x0211D1D4);
        gabi::store<s32>(gabi::ea(arg0) + 0xB4, callRet4);
    }
    do {
        temp_r30 = (s32)arg0->field_0xB0.get();
        var_r31 -= 1;
        callRet5 = gabi::call<s32>(0x02413F0C, 0x40);
        gabi::store<s32>(temp_r30 + var_r28, callRet5);
        var_r28 += 4;
    } while (var_r31 != 0);
    var_r3 = gabi::call<s32>(0x02745FEC, 0, 0x10, 0x10, 0x0211D2F0);
    var_r11 = 0x10; var_r12 = 0; gabi::store<s32>(gabi::ea(arg0) + 0xA8, var_r3);
loop_5:
    gabi::call<void>(0x02114DE8, var_r3 + var_r12);
    var_r11 -= 1;
    var_r12 += 0x10;
    if (var_r11 != 0) {
        var_r3 = (s32)arg0->field_0xA8.get();
        goto loop_5;
    }
}

VERIFY(0x021157A0, func_021157A0);

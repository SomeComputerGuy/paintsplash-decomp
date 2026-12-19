#include "paintsplash.h"
#include "Class_02115AB0.h"

static void func_02115AB0(Class_02115AB0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02115AB0, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 var_r10;
    s32 var_r11;
    s32 var_r12;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r9;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02413F0C, 0x40);
    gabi::store<s32>(gabi::ea(arg0) + 0x20, callRet0);
    callRet1 = gabi::call<s32>(0x02413F0C, 0x40);
    gabi::store<s32>(gabi::ea(arg0) + 0x24, callRet1);
    temp_r3 = gabi::call<s32>(0x02413F0C, 0x40);
    gabi::store<s32>(gabi::ea(arg0) + 0x28, temp_r3);
    gabi::store<s8>(temp_r3, (s8)0);
    temp_r3_2 = (s32)arg0->field_0x20.get();
    if (arg1 == 0) {
        gabi::store<s8>(temp_r3_2, (s8)0);
    } else {
        gabi::call<void>(0x02746684, temp_r3_2, arg1);
    }
    gabi::store<s8>((s32)arg0->field_0x24.get(), (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x14, 1); gabi::store<s32>(gabi::ea(arg0) + 8, 0); gabi::store<s32>(gabi::ea(arg0) + 0x70, 0); gabi::store<s32>(gabi::ea(arg0) + 0x74, 0); gabi::store<s32>(gabi::ea(arg0) + 0x78, 0); gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x40, 0); gabi::store<s32>(gabi::ea(arg0) + 0x80, 0); gabi::store<s32>(gabi::ea(arg0) + 0x38, 0); gabi::store<s32>(gabi::ea(arg0) + 4, 0); gabi::store<s32>(gabi::ea(arg0) + 0xC, arg3); gabi::store<s32>(gabi::ea(arg0) + 0x10, 0); gabi::store<s32>(gabi::ea(arg0) + 0x44, 0); gabi::store<s32>(gabi::ea(arg0), arg2);
    temp_r3_3 = gabi::call<s32>(0x02745FEC, 0, 8, 8, 0x0211D248);
    gabi::store<s32>(gabi::ea(arg0) + 0x54, 0); gabi::store<s32>(gabi::ea(arg0) + 0x64, 0); gabi::store<s32>(gabi::ea(arg0) + 0x48, temp_r3_3); gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x68, (s32)arg0->field_0x68.get() & 0x0FFFFFFF & ~0x03000000 | 0x01000000);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0);
    var_r3 = gabi::call<s32>(0x02745FEC, 0, 0x10, 0x10, 0x0211D2F0);
    var_r11 = 0x10; var_r9 = 0; gabi::store<s32>(gabi::ea(arg0) + 0x30, var_r3);
loop_4:
    gabi::call<void>(0x02114DE8, var_r3 + var_r9);
    var_r11 -= 1;
    var_r9 += 0x10;
    if (var_r11 != 0) {
        var_r3 = (s32)arg0->field_0x30.get();
        goto loop_4;
    }
    var_r3_2 = gabi::call<s32>(0x02745FEC, 0, 0x10, 0x10, 0x0211D2F0);
    var_r10 = 0x10; var_r12 = 0; gabi::store<s32>(gabi::ea(arg0) + 0x34, var_r3_2);
loop_7:
    gabi::call<void>(0x02114DE8, var_r3_2 + var_r12);
    var_r10 -= 1;
    var_r12 += 0x10;
    if (var_r10 != 0) {
        var_r3_2 = (s32)arg0->field_0x34.get();
        goto loop_7;
    }
    temp_r3_4 = gabi::call<s32>(0x02413DAC, 0x28);
    gabi::store<s32>(gabi::ea(arg0) + 0x6C, temp_r3_4);
    gabi::call<void>(0x0274DF3C, temp_r3_4, 0xA);
    temp_r3_5 = gabi::call<s32>(0x02413DAC, 0x10);
    if (temp_r3_5 != 0) {
        gabi::store<s32>(temp_r3_5 + 0xC, 0x1001634C);
        gabi::call<void>(0x02114DE8, temp_r3_5);
    }
    arg0->field_0x2C = (s32)(temp_r3_5);
    gabi::call<void>(0x02114DE8, temp_r3_5);
}

VERIFY(0x02115AB0, func_02115AB0);

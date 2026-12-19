#include "paintsplash.h"
#include "Class_022A2984.h"
#include "g_globals.h"

static void func_022A2984(Class_022A2984* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022A2984, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r0;
    u32 temp_r3_5;
    u32 var_r9;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r8;
    u32 var_r11;
    u32 var_r3;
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
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;
    s32 callRet14;
    s32 callRet15;
    s32 callRet16;
    s32 callRet17;

    gabi::store<s32>(gabi::ea(arg0) + 0x18, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::load<s32>(arg1 + 4));
    callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x18);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x18);
        temp_r0 = gabi::load<s32>(callRet1 + 0x14);
        gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::load<s32>(arg2));
        gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::load<s32>(arg2 + 4));
        gabi::store<s32>(gabi::ea(arg0) + 0x20, temp_r0);
        callRet2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28);
        if (callRet2 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::load<s32>(arg2));
    gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::load<s32>(arg2 + 4));
    callRet3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28);
    if (callRet3 != 0) {
block_4:
        callRet4 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28);
        temp_r7 = gabi::load<s32>(callRet4 + 0x14);
        gabi::store<s32>(gabi::ea(arg0) + 0x38, gabi::load<s32>(arg3));
        gabi::store<s32>(gabi::ea(arg0) + 0x3C, gabi::load<s32>(arg3 + 4));
        gabi::store<s32>(gabi::ea(arg0) + 0x30, temp_r7);
        callRet5 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x38);
        if (callRet5 == 0) {
            goto block_5;
        }
        goto block_7;
    }
block_6:
    gabi::store<s32>(gabi::ea(arg0) + 0x38, gabi::load<s32>(arg3));
    gabi::store<s32>(gabi::ea(arg0) + 0x30, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, gabi::load<s32>(arg3 + 4));
    callRet6 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x38);
    if (callRet6 != 0) {
block_7:
        callRet7 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x38);
        var_r0 = gabi::load<s32>(callRet7 + 0x14);
    } else {
block_5:
        var_r0 = 0;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x40, var_r0);
    callRet8 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x18);
    gabi::call<void>(0x0225D560, callRet8);
    callRet9 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
    gabi::call<void>(0x0225D560, callRet9);
    callRet10 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x38);
    gabi::call<void>(0x0225D560, callRet10);
    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x18);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C), temp_r3, 0x1002C8D0, 0, 0);
    callRet11 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x18);
    temp_f31 = gabi::call<f32>(0x02264550, callRet11, 0);
    callRet12 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x18);
    gabi::call<void>(0x022642EC, callRet12, 0, temp_f31);
    callRet13 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
    gabi::call<void>(0x02267328, callRet13, gabi::ea(arg0) + 0x18, 0x1002C8E0, 0, 1);
    callRet14 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x38);
    gabi::call<void>(0x02267328, callRet14, gabi::ea(arg0) + 0x28, 0x1002C8F0, 0, 0);
    callRet15 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x18);
    temp_r3_2 = (u32)gabi::call<s32>(0x0225A598, callRet15);
    temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0x104), temp_r3_2, 0x1002C8D8, 0);
    var_r3 = arg0->field_0x48.get();
    if (var_r3 != temp_r3_3) {
        if ((s32)var_r3 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r3);
        }
        var_r3 = temp_r3_3;
        gabi::store<u32>(gabi::ea(arg0) + 0x48, var_r3);
    }
    gabi::call<void>(0x0238789C, (s32)var_r3);
    temp_r7_2 = gabi::load<u32>(arg0->field_0x48.get() + 0x6C); temp_f31_2 = g_1002BD20.get();
    if (gabi::load<f32>(temp_r7_2 + 0x20) != temp_f31_2) {
        gabi::store<f32>(temp_r7_2 + 0x20, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r7_2 + 0x10), (s8)1);
    }
    temp_f12 = g_1002BD58.get();
    if (gabi::load<f32>(temp_r7_2 + 0x24) != temp_f12) {
        gabi::store<f32>(temp_r7_2 + 0x24, temp_f12);
        gabi::store<s8>(gabi::load<u32>(temp_r7_2 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r7_2 + 0x28) != temp_f31_2) {
        gabi::store<f32>(temp_r7_2 + 0x28, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r7_2 + 0x10), (s8)1);
    }
    temp_r7_3 = gabi::load<u32>(arg0->field_0x48.get() + 0x64);
    if (gabi::load<f32>(temp_r7_3 + 0x20) != temp_f31_2) {
        gabi::store<f32>(temp_r7_3 + 0x20, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r7_3 + 0x10), (s8)1);
    }
    temp_f0 = g_1002C8C8.get();
    if (gabi::load<f32>(temp_r7_3 + 0x24) != temp_f0) {
        gabi::store<f32>(temp_r7_3 + 0x24, temp_f0);
        gabi::store<s8>(gabi::load<u32>(temp_r7_3 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r7_3 + 0x28) != temp_f31_2) {
        gabi::store<f32>(temp_r7_3 + 0x28, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r7_3 + 0x10), (s8)1);
    }
    callRet16 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28);
    temp_r3_4 = (u32)gabi::call<s32>(0x0225A598, callRet16);
    temp_r3_5 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x24) + 0x104), temp_r3_4, 0x1002C8D8, 0);
    var_r9 = arg0->field_0x4C.get();
    if (var_r9 != temp_r3_5) {
        if ((s32)var_r9 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r9);
        }
        var_r9 = temp_r3_5;
        gabi::store<u32>(gabi::ea(arg0) + 0x4C, var_r9);
    }
    gabi::call<void>(0x0238789C, (s32)var_r9);
    callRet17 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x38);
    temp_r3_6 = (u32)gabi::call<s32>(0x0225A598, callRet17);
    temp_r3_7 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x24) + 0x104), temp_r3_6, 0x1002C8D8, 0);
    var_r11 = arg0->field_0x50.get();
    if (var_r11 != temp_r3_7) {
        if ((s32)var_r11 != 0) {
            gabi::call<void>(0x02387890, (s32)var_r11);
        }
        var_r11 = temp_r3_7;
        gabi::store<u32>(gabi::ea(arg0) + 0x50, var_r11);
    }
    temp_r8 = gabi::load<u32>(var_r11 + 0x64);
    if (gabi::load<f32>(temp_r8 + 0x20) != temp_f31_2) {
        gabi::store<f32>(temp_r8 + 0x20, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
    }
    temp_f13 = g_1002C8CC.get();
    if (gabi::load<f32>(temp_r8 + 0x24) != temp_f13) {
        gabi::store<f32>(temp_r8 + 0x24, temp_f13);
        gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r8 + 0x28) != temp_f31_2) {
        gabi::store<f32>(temp_r8 + 0x28, temp_f31_2);
        gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
    }
    gabi::call<void>(0x0238789C, (s32)arg0->field_0x50.get());
}

VERIFY(0x022A2984, func_022A2984);

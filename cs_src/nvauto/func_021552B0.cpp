#include "paintsplash.h"
#include "Class_02154A00.h"
#include "g_globals.h"

static void func_021552B0(Class_02154A00* arg0)
{
    PAINTSPLASH_FUNC(0x021552B0, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r31_3;
    u8 temp_r31;
    u8 temp_r31_2;
    u8 temp_r31_3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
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
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;

    if ((s32)arg0->field_0x1.get() != 0) {
        var_r31 = 0;
        if ((s32)arg0->mCount0xB54.get() <= 0) {
            var_r31_2 = 0x10; var_r28 = 0; var_r30 = gabi::ea(arg0) + 0xB58;
        } else {
            var_r28_2 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x550 + var_r28_2);
                if (temp_r3 != 0) {
                    temp_ret = gabi::call<s32>(0x02134D2C, temp_r3); temp_retR4 = gabi::cpu->r[4];
                    temp_r3_2 = (u32)temp_ret;
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x64), temp_r3_2, temp_retR4);
                }
                var_r31 += 1;
                var_r28_2 += 4;
            } while (var_r31 < (s32)arg0->mCount0xB54.get());
            var_r30 = gabi::ea(arg0) + 0xB58; var_r28 = 0; var_r31_2 = 0x10;
        }
        do {
            temp_r3_3 = gabi::load<s32>(var_r30 + var_r28);
            if (temp_r3_3 != 0) {
                temp_ret_2 = gabi::call<s32>(0x02134E3C, temp_r3_3); temp_ret_2R4 = gabi::cpu->r[4];
                temp_r3_4 = (u32)temp_ret_2;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x5C), temp_r3_4, temp_ret_2R4);
            }
            var_r31_2 -= 1;
            var_r28 += 4;
        } while (var_r31_2 != 0);
        var_r31_3 = 0; var_r30_2 = 4;
        do {
            temp_r3_5 = gabi::load<s32>(gabi::ea(arg0) + 0xB9C + var_r31_3);
            if (temp_r3_5 != 0) {
                temp_ret_3 = gabi::call<s32>(0x02134F44, temp_r3_5); temp_ret_3R4 = gabi::cpu->r[4];
                temp_r3_6 = (u32)temp_ret_3;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x54), temp_r3_6, temp_ret_3R4);
            }
            var_r30_2 -= 1;
            var_r31_3 += 4;
        } while (var_r30_2 != 0);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0));
        if (callRet0 != 0) {
            if (((s32)arg0->mFirst0x1F8.get() | (s32)arg0->mSecond0x1FC.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8) != 0) {
                temp_r31 = arg0->field_0xBD4.get();
                callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8);
                gabi::call<void>(0x02134AD0, callRet1);
                if ((s32)temp_r31 != 0) {
                    gabi::call<void>(0x0215FD40, (s32)gabi::cpu->r[3]);
                    gabi::call<void>(0x02133720, gabi::ea(arg0));
                    gabi::call<void>(0x02133910, gabi::ea(arg0));
                    callRet2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8);
                    gabi::call<void>(0x02134AD0, callRet2);
                } else {
                    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
                    gabi::call<void>(0x02133720, gabi::ea(arg0));
                    gabi::call<void>(0x02133910, gabi::ea(arg0));
                    callRet3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x1F8);
                    gabi::call<void>(0x02134AD0, callRet3);
                }
                gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], gabi::ea(arg0), 0);
            }
            temp_f31 = g_1001B040.get();
            if (((s32)arg0->field_0x218.get() | (s32)arg0->field_0x21C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218) != 0) {
                temp_r31_2 = arg0->field_0xBD4.get();
                callRet4 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218);
                gabi::call<void>(0x02134AD0, callRet4);
                if ((s32)temp_r31_2 != 0) {
                    callRet5 = gabi::call<s32>(0x02162EAC, (s32)gabi::cpu->r[3]);
                    if (callRet5 == 0) {
                        callRet6 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218);
                        gabi::call<void>(0x02134AD0, callRet6);
                        gabi::call<void>(0x0215FD40, (s32)gabi::cpu->r[3]);
                        gabi::call<void>(0x02155224, gabi::ea(arg0));
                        gabi::store<f32>(gabi::ea(arg0) + 0xD8, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xDC, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xD4, temp_f31);
                        callRet7 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218);
                        gabi::call<void>(0x02134AD0, callRet7);
                        gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], gabi::ea(arg0), 0);
                    } else {
                        goto block_29;
                    }
                } else {
                    callRet8 = gabi::call<s32>(0x02162EAC, (s32)gabi::cpu->r[3]);
                    if (callRet8 != 0) {
                        callRet9 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218);
                        gabi::call<void>(0x02134AD0, callRet9);
                        gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
                    }
block_29:
                    gabi::store<f32>(gabi::ea(arg0) + 0xD8, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xDC, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xD4, temp_f31);
                    callRet10 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x218);
                    gabi::call<void>(0x02134AD0, callRet10);
                    gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], gabi::ea(arg0), 0);
                }
            }
            if (((s32)arg0->field_0x208.get() | (s32)arg0->field_0x20C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x208) != 0) {
                temp_r3_7 = gabi::ea(arg0) + 0x208;
                if ((s32)arg0->field_0x4A8.get() != 0) {
                    temp_r31_3 = arg0->field_0xBD4.get();
                    callRet11 = gabi::call<s32>(0x02414A40, temp_r3_7);
                    gabi::call<void>(0x02134AD0, callRet11);
                    if ((s32)temp_r31_3 != 0) {
                        gabi::call<void>(0x0215FD40, (s32)gabi::cpu->r[3]);
                        gabi::store<f32>(gabi::ea(arg0) + 0xD4, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xD8, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xDC, temp_f31);
                        gabi::call<void>(0x02136BD0, gabi::ea(arg0) + 0xD4, gabi::ea(arg0) + 0xD8, gabi::ea(arg0) + 0xDC);
                        temp_f0 = g_1001B0BC.get();
                        gabi::store<f32>(gabi::ea(arg0) + 0xE0, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0xE4, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0xE8, temp_f0);
                        callRet12 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x208);
                        gabi::call<void>(0x02134AD0, callRet12);
                        gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], gabi::ea(arg0), 0);
                        return;
                    }
                    gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
                    gabi::store<f32>(gabi::ea(arg0) + 0xD4, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xD8, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0xDC, temp_f31);
                    gabi::call<void>(0x02136BD0, gabi::ea(arg0) + 0xD4, gabi::ea(arg0) + 0xD8, gabi::ea(arg0) + 0xDC);
                    temp_f0_2 = g_1001B0BC.get();
                    gabi::store<f32>(gabi::ea(arg0) + 0xE0, temp_f0_2); gabi::store<f32>(gabi::ea(arg0) + 0xE4, temp_f0_2); gabi::store<f32>(gabi::ea(arg0) + 0xE8, temp_f0_2);
                    callRet13 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x208);
                    gabi::call<void>(0x02134AD0, callRet13);
                    gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], gabi::ea(arg0), 0);
                    return;
                }
                callRet14 = gabi::call<s32>(0x02414A40, temp_r3_7);
                gabi::call<void>(0x02134AD0, callRet14);
                gabi::call<void>(0x0215FB88, (s32)gabi::cpu->r[3]);
            }
        }
    }
}

VERIFY(0x021552B0, func_021552B0);

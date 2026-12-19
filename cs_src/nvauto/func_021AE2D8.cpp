#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

static void func_021AE2D8(Class_10020D80* arg0)
{
    PAINTSPLASH_FUNC(0x021AE2D8, void, arg0);
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r28;
    s32 var_r29;
    u32 temp_r0;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    u32 temp_retR4;

    if ((s32)arg0->mFlag0x01.get() != 0) {
        gabi::call<void>(0x021AD1E8, gabi::ea(arg0));
        temp_r0 = arg0->field_0x340C.get();
        if (temp_r0 >= 1) {
            if (temp_r0 != 1) {
                if (temp_r0 >= 3) {
                    if (temp_r0 != 3) {
                        gabi::call<void>(0x02133EEC, gabi::ea(arg0));
                        temp_r31 = gabi::call<s32>(0x021AE2A4, gabi::ea(arg0), 0);
                        callRet0 = gabi::call<s32>(0x021AE2A4, gabi::ea(arg0), 1);
                        gabi::call<void>(0x02133218, gabi::ea(arg0), gabi::ea(arg0), temp_r31, callRet0);
                        if ((s32)arg0->field_0x168.get() != 0) {
                            goto block_16;
                        }
                        goto block_22;
                    }
                    callRet1 = gabi::call<s32>(0x021ADF70, gabi::ea(arg0));
                    if (callRet1 == 0 && gabi::call<s32>(0x0211AAD8, (s32)g_100B5F3C.get()) == 0) {
                        arg0->field_0x2 = (s8)((s8)1);
                        gabi::call<void>(0x021ADFAC, gabi::ea(arg0), 0x10020C74, 0);
                        arg0->field_0x340C = 4u;
                    }
                    goto block_15;
                }
                callRet2 = gabi::call<s32>(0x021AD954, gabi::ea(arg0));
                if (callRet2 != 0 && gabi::call<s32>(0x021ADA1C, gabi::ea(arg0)) != 0 && gabi::call<s32>(0x0211AAD8, (s32)g_100B5F3C.get()) == 0) {
                    gabi::call<void>(0x021ADB04, gabi::ea(arg0));
                    gabi::call<void>(0x021ADC90, gabi::ea(arg0), gabi::ea(arg0) + 0x2EAC, (s32)arg0->field_0x2EA4.get());
                    arg0->field_0x340C = 3u;
                }
                goto block_15;
            }
            gabi::call<void>(0x021AD7BC, gabi::ea(arg0));
            gabi::call<void>(0x021AD8F8, gabi::ea(arg0));
            arg0->field_0x340C = 2u;
            goto block_15;
        }
block_15:
        gabi::call<void>(0x02133EEC, gabi::ea(arg0));
        temp_r31_2 = gabi::call<s32>(0x021AE2A4, gabi::ea(arg0), 0);
        callRet3 = gabi::call<s32>(0x021AE2A4, gabi::ea(arg0), 1);
        gabi::call<void>(0x02133218, gabi::ea(arg0), gabi::ea(arg0), temp_r31_2, callRet3);
        if ((s32)arg0->field_0x168.get() != 0) {
block_16:
            callRet4 = gabi::call<s32>(0x021B6A94, gabi::ea(arg0));
            if (callRet4 != 0) {
                var_r29 = 0; gabi::store<f32>(gabi::ea(arg0) + 0x164, g_10020C68.get());
                if ((s32)arg0->mCount0x3414.get() > 0) {
                    goto block_23;
                }
            } else {
                callRet5 = gabi::call<s32>(0x021B6AA8, gabi::ea(arg0));
                if (callRet5 != 0) {
                    var_r29 = 0; gabi::store<f32>(gabi::ea(arg0) + 0x164, g_10020C6C.get());
                    if ((s32)arg0->mCount0x3414.get() > 0) {
                        goto block_23;
                    }
                } else {
                    goto block_22;
                }
            }
        } else {
block_22:
            var_r29 = 0; gabi::store<f32>(gabi::ea(arg0) + 0x164, g_10020C70.get());
            if ((s32)arg0->mCount0x3414.get() > 0) {
block_23:
                var_r28 = 0;
                do {
                    temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r28);
                    if (temp_r3 != 0) {
                        temp_ret = gabi::call<s32>(0x021349C0, temp_r3); temp_retR4 = gabi::cpu->r[4];
                        temp_r3_2 = (u32)temp_ret;
                        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x4C), temp_r3_2, temp_retR4);
                    }
                    var_r29 += 1;
                    var_r28 += 4;
                } while (var_r29 < (s32)arg0->mCount0x3414.get());
            }
        }
    }
}

VERIFY(0x021AE2D8, func_021AE2D8);

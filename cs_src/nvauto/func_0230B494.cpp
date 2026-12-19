#include "paintsplash.h"

static void func_0230B494(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230B494, void, arg0);
    gabi::NativeFrame<0x48u> frame;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    s32 temp_r29_5;
    s32 temp_r29_6;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r9;
    u32 var_r4;
    u32 temp_r12;
    u32 temp_r3;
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
    u64 callRet11;
    u32 callRet11R4;
    s32 callRet12;
    u64 callRet13;
    u32 callRet13R4;
    s32 callRet14;
    s32 callRet15;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    gabi::call<void>(0x022FC36C, callRet0);
    callRet1 = gabi::call<s32>(0x02306A78, arg0);
    var_r4 = ((void)gabi::call<u64>(0x022FF588, callRet1), gabi::cpu->r[4]);
    callRet2 = gabi::call<s32>(0x02306A78, arg0);
    temp_r31 = gabi::load<s32>(callRet2 + 0x8928 + 0x30);
    if (temp_r31 != 0) {
        gabi::call<void>(0x022F0174, temp_r31);
        var_r4 = ((void)gabi::call<u64>(0x022F06D0, temp_r31), gabi::cpu->r[4]);
    }
    callRet3 = gabi::call<s32>(0x02306A78, arg0);
    temp_r31_2 = gabi::call<s32>(0x023020CC, callRet3);
    temp_r31_3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r31_2 != 0) {
        if (temp_r31_3 != 0) {
            temp_r3 = (u32)gabi::call<s32>(0x02306A78, arg0);
            temp_r12 = temp_r3 + 0x8928;
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31_3 + 0x974) + 0xB4), temp_r31_3, var_r4, gabi::load<f32>(temp_r3 + 0x8928), gabi::load<f32>(temp_r12 + 4), gabi::load<f32>(temp_r12 + 8));
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31_3 + 0x974) + 0x184), temp_r31_3);
            gabi::call<void>(0x022DEE38, (s32)(frame + 0x20), gabi::load<s32>(0x100B5F04u), 0);
            if ((gabi::load<s32>((frame + 0x20)) | gabi::load<s32>((frame + 0x24))) != 0) {
                temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x20));
                if (temp_r3_2 != 0 && gabi::load<s32>(temp_r3_2) != 0 && gabi::load<u32>(temp_r3_2 + 0x14) == gabi::load<u32>((frame + 0x28))) {
                    temp_r29 = gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x20));
                    callRet4 = gabi::call<s32>(0x02306A78, arg0);
                    gabi::call<void>(0x02302218, (s32)(frame + 0x30), callRet4);
                    gabi::call<u64>(0x0225CD1C, temp_r29, (s32)(frame + 0x30));
                    temp_r29_2 = gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x20));
                    callRet5 = gabi::call<s32>(0x02306A78, arg0);
                    gabi::call<void>(0x02302228, callRet5);
                    gabi::call<void>(0x022634A0, temp_r29_2, 0, (f32)gabi::cpu->f[1].ps0);
                }
            }
            callRet6 = gabi::call<s32>(0x02306A94, arg0);
            temp_r9 = gabi::load<s32>(callRet6 + 0x184);
            gabi::call<void>(0x022642EC, temp_r31_3, 0, (f32)(f64)temp_r9);
            callRet7 = gabi::call<s32>(0x02306A94, arg0);
            gabi::call<void>(0x02264584, temp_r31_3, 0, gabi::load<f32>(callRet7 + 0x180));
            callRet8 = gabi::call<s32>(0x02306AC4, arg0);
            gabi::call<void>(0x0230C8C0, callRet8);
            callRet9 = gabi::call<s32>(0x02306AC4, arg0);
            gabi::call<void>(0x0230C63C, callRet9, 0x10036150);
            temp_r29_3 = gabi::call<s32>(0x02306A94, arg0);
            temp_r3_3 = gabi::call<s32>(0x02306A78, arg0);
            temp_r0 = gabi::load<s32>(temp_r29_3 + 0x48);
            gabi::call<void>(0x02301AF8, temp_r3_3, (f32)(f64)temp_r0);
            temp_r29_4 = gabi::call<s32>(0x02306A94, arg0);
            temp_r3_4 = gabi::call<s32>(0x02306A78, arg0);
            temp_r0_2 = gabi::load<s32>(temp_r29_4 + 0x4C);
            gabi::call<void>(0x02301B08, temp_r3_4, (f32)(f64)temp_r0_2);
            gabi::store<s32>(arg0 + 0xC, 0);
            return;
        }
        goto block_12;
    }
    if (temp_r31_3 != 0) {
        gabi::call<void>(0x02264204, temp_r31_3, 0x10036140, 0, 0);
        gabi::call<void>(0x022642EC, temp_r31_3, 0, gabi::load<f32>(0x10036138u));
        gabi::call<void>(0x02264584, temp_r31_3, 0, gabi::load<f32>(0x1003613Cu));
        callRet10 = gabi::call<s32>(0x02306A78, arg0);
        temp_r7 = (u32)(callRet10 + 0x8928);
        temp_r7_2 = temp_r7 + 0x20; gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r7 + 0x20));
        gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r7_2 + 4)); gabi::store<f32>((frame + 0x18), gabi::load<f32>(temp_r7_2 + 8));
        callRet11 = gabi::call<u64>(0x0225CD1C, temp_r31_3, (s32)(frame + 0x10)); callRet11R4 = gabi::cpu->r[4];
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31_3 + 0x974) + 0x84), temp_r31_3, callRet11R4);
        callRet12 = gabi::call<s32>(0x02306AC4, arg0);
        callRet13 = gabi::call<u64>(0x02262F08, temp_r31_3, gabi::load<f32>(callRet12 + 0x8C)); callRet13R4 = gabi::cpu->r[4];
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31_3 + 0x974) + 0x184), temp_r31_3, callRet13R4);
    }
block_12:
    callRet14 = gabi::call<s32>(0x02306AC4, arg0);
    gabi::call<void>(0x0230C8C0, callRet14);
    callRet15 = gabi::call<s32>(0x02306AC4, arg0);
    gabi::call<void>(0x0230C63C, callRet15, 0x10036150);
    temp_r29_5 = gabi::call<s32>(0x02306A94, arg0);
    temp_r3_5 = gabi::call<s32>(0x02306A78, arg0);
    temp_r0_3 = gabi::load<s32>(temp_r29_5 + 0x48);
    gabi::call<void>(0x02301AF8, temp_r3_5, (f32)(f64)temp_r0_3);
    temp_r29_6 = gabi::call<s32>(0x02306A94, arg0);
    temp_r3_6 = gabi::call<s32>(0x02306A78, arg0);
    temp_r0_4 = gabi::load<s32>(temp_r29_6 + 0x4C);
    gabi::call<void>(0x02301B08, temp_r3_6, (f32)(f64)temp_r0_4);
    gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x0230B494, func_0230B494);

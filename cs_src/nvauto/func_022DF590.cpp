#include "paintsplash.h"

static void func_022DF590(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022DF590, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0xA0u> frame;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f30;
    f32 var_f1;
    f32 var_f29;
    s32 temp_r0;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r6;
    s32 temp_r9;
    u32 temp_r3;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 callRet0;
    s32 callRet1;
    f32 callRet2;
    f32 callRet3;
    s32 callRet4;
    s32 callRet5;
    f32 callRet6;

    temp_r26 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    gabi::call<void>(0x022DEE38, (s32)(frame + 0x48), gabi::load<s32>(0x100B5F04u), 0);
    temp_r27 = gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x48));
    temp_r3 = (u32)gabi::call<s32>(0x022613F0, temp_r26);
    temp_r6 = gabi::load<s32>(temp_r3); temp_r9 = gabi::load<s32>(temp_r3 + 4); temp_f30 = gabi::load<f32>(0x1003368Cu); temp_r0 = gabi::load<s32>(temp_r3 + 8);
    sp14 = temp_r6; sp1C = temp_r0; var_f29 = gabi::load<f32>(0x10033544u); sp18 = temp_r9;
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            if ((u32)arg1 >= 3) {
                if ((u32)arg1 != 3) {
                    gabi::call<void>(0x022DF394, (s32)(frame + 0x20), arg0, arg1);
                    var_f1 = temp_f30;
                    if ((u32)arg2 < 3) {
                        goto block_12;
                    }
                    goto block_15;
                }
                callRet0 = gabi::call<s32>(0x022DF290, temp_r26);
                if (callRet0 != 0) {
                    goto block_9;
                }
                goto block_11;
            }
            callRet1 = gabi::call<s32>(0x022DF290, temp_r26);
            if (callRet1 != 0) {
                goto block_11;
            }
            goto block_9;
        }
block_9:
        callRet2 = gabi::call<f32>(0x0225C4FC, temp_r27);
        var_f29 = gabi::fadds_ppc(callRet2, temp_f30);
        gabi::call<void>(0x022DF394, (s32)(frame + 0x20), arg0, arg1);
        var_f1 = temp_f30;
        if ((u32)arg2 < 3) {
            goto block_12;
        }
        goto block_15;
    }
block_11:
    callRet3 = gabi::call<f32>(0x0225C4FC, temp_r27);
    var_f29 = gabi::fsubs_ppc(callRet3, temp_f30);
    gabi::call<void>(0x022DF394, (s32)(frame + 0x20), arg0, arg1);
    var_f1 = temp_f30;
    if ((u32)arg2 < 3) {
block_12:
        if ((u32)arg2 >= 1) {
            if ((u32)arg2 != 1) {
                temp_f1 = gabi::call<f32>(0x0225C4FC, temp_r27);
                gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
                gabi::store<s32>((frame + 0x2C), sp14);
                gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
                gabi::store<s32>((frame + 0x30), sp18); gabi::store<s32>((frame + 0x34), sp1C);
                gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
                gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, gabi::fsubs_ppc(temp_f1, gabi::load<f32>(0x10033694u)));
                return;
            }
            temp_f1_2 = gabi::call<f32>(0x0225C4FC, temp_r27);
            gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
            gabi::store<s32>((frame + 0x2C), sp14);
            gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
            gabi::store<s32>((frame + 0x30), sp18); gabi::store<s32>((frame + 0x34), sp1C);
            gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
            gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, gabi::fadds_ppc(temp_f1_2, temp_f30));
            return;
        }
        temp_f1_3 = gabi::call<f32>(0x0225C4FC, temp_r27);
        gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
        gabi::store<s32>((frame + 0x2C), sp14);
        gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
        gabi::store<s32>((frame + 0x30), sp18); gabi::store<s32>((frame + 0x34), sp1C);
        gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
        gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, gabi::fsubs_ppc(temp_f1_3, temp_f30));
        return;
    }
block_15:
    if ((u32)arg2 >= 4) {
        if ((u32)arg2 != 4) {
            if ((u32)arg2 != 5) {
                gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
                gabi::store<s32>((frame + 0x2C), sp14);
                gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
                gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
                gabi::store<s32>((frame + 0x34), sp1C); gabi::store<s32>((frame + 0x30), sp18);
                gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, var_f1);
                return;
            }
            if (arg0 == 0) {
                callRet4 = gabi::call<s32>(0x022DF290, temp_r26);
                if (callRet4 != 0) {
                    goto block_31;
                }
                goto block_30;
            }
            if (arg0 == 1) {
                callRet5 = gabi::call<s32>(0x022DF290, temp_r26);
                if (callRet5 != 0) {
block_30:
                    temp_f1_4 = gabi::call<f32>(0x0225C4FC, temp_r27);
                    gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
                    gabi::store<s32>((frame + 0x2C), sp14);
                    gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
                    gabi::store<s32>((frame + 0x30), sp18); gabi::store<s32>((frame + 0x34), sp1C);
                    gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
                    gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, gabi::fsubs_ppc(temp_f1_4, gabi::load<f32>(0x10033694u)));
                    return;
                }
                goto block_31;
            }
            goto block_32;
        }
        if (arg0 == 0) {
            gabi::store<s32>((frame + 0x2C), sp14);
            gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
            gabi::store<s32>((frame + 0x30), sp18);
            gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
            gabi::store<s32>((frame + 0x34), sp1C);
            gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
            gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, gabi::fadds_ppc(var_f29, gabi::load<f32>(0x10033698u)));
            return;
        }
        if (arg0 == 1) {
            gabi::call<void>(0x02264DF4, temp_r26);
            gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
            gabi::store<s32>((frame + 0x2C), sp14);
            gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
            gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
            gabi::store<s32>((frame + 0x34), sp1C); gabi::store<s32>((frame + 0x30), sp18);
            gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, (f32)gabi::cpu->f[1].ps0);
            return;
        }
        goto block_32;
    }
block_31:
    callRet6 = gabi::call<f32>(0x0225C4FC, temp_r27);
    var_f1 = gabi::fadds_ppc(callRet6, gabi::load<f32>(0x10033694u));
block_32:
    gabi::store<s32>((frame + 0x40), gabi::load<s32>((frame + 0x28)));
    gabi::store<s32>((frame + 0x2C), sp14);
    gabi::store<s32>((frame + 0x38), gabi::load<s32>((frame + 0x20)));
    gabi::store<s32>((frame + 0x3C), gabi::load<s32>((frame + 0x24)));
    gabi::store<s32>((frame + 0x34), sp1C); gabi::store<s32>((frame + 0x30), sp18);
    gabi::call<void>(0x022DEFA4, (s32)(frame + 0x2C), (s32)(frame + 0x38), arg3, 0, var_f1);
}

VERIFY(0x022DF590, func_022DF590);

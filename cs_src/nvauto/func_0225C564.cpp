#include "paintsplash.h"
#include "Class_0225C7E8.h"

struct Frame_0225C564 {
    u8 sp8[0x10];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_0225C564(Class_0225C7E8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0225C564, void, arg0, arg1, arg2);
    gabi::Local<Frame_0225C564> frame;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    s32 temp_r3_4;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r3;
    u32 var_r30;
    u32 var_r4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r5;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;
    f32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    if ((s32)arg0->field_0x844.get() != 9 || (s32)arg0->field_0x88C.get() == 0) {
        gabi::call<void>(0x0225C434, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0));
        if (arg2 != 0 || (s32)arg0->field_0x54C.get() != 0) {
            temp_f31 = gabi::call<f32>(0x0225C4EC, gabi::ea(arg0));
            temp_f30 = gabi::call<f32>(0x0225C4F4, gabi::ea(arg0));
            callRet0 = gabi::call<f32>(0x0225C4FC, gabi::ea(arg0));
            gabi::call<void>(0x02252468, gabi::ea(arg0) + 0x844, gabi::ea(arg0) + 0x288, (s32)gabi::ea(frame.get()->sp8), arg1, temp_f31, temp_f30, callRet0);
            callRet1 = gabi::call<f32>(0x022540C8, gabi::ea(arg0) + 0x844);
            if (callRet1 != arg0->field_0x2EC.get()) {
                goto block_7;
            }
        } else {
            temp_f30_2 = gabi::call<f32>(0x0225C4EC, gabi::ea(arg0));
            temp_f31_2 = gabi::call<f32>(0x0225C4F4, gabi::ea(arg0));
            callRet2 = gabi::call<f32>(0x0225C4FC, gabi::ea(arg0));
            gabi::call<void>(0x02252218, gabi::ea(arg0) + 0x844, gabi::ea(arg0) + 0x288, (s32)gabi::ea(frame.get()->sp8), arg1, temp_f30_2, temp_f31_2, callRet2);
            callRet3 = gabi::call<f32>(0x022540C8, gabi::ea(arg0) + 0x844);
            if (callRet3 != arg0->field_0x2EC.get()) {
block_7:
                callRet4 = gabi::call<f32>(0x022540C8, gabi::ea(arg0) + 0x844);
                gabi::store<f32>(gabi::ea(arg0) + 0x2EC, callRet4);
                gabi::store<s32>(gabi::ea(arg0) + 0x524, (s32)((s32)arg0->field_0x524.get() & 0xFFFFFFFBu));
            }
        }
        callRet5 = gabi::call<s32>(0x02252088, gabi::ea(arg0) + 0x844, 0x40);
        if (callRet5 != 0) {
            temp_r3 = gabi::call<u32>(0x0226FFD4, gabi::ea(arg0) + 0x67C);
            var_r30 = temp_r3;
            callRet6 = gabi::call<s32>(0x0225C554, gabi::ea(arg0));
            if (callRet6 != 0) {
                temp_ret = gabi::call<s32>(0x0225C55C, gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
                var_r4 = temp_retR4;
                if (temp_ret == 0 && gabi::call<s32>(0x02271468, gabi::ea(arg0) + 0x67C) != 0) {
                    var_r30 = 2u;
                    if (temp_r3 != 2) {
                        goto block_23;
                    }
                } else {
                    var_r30 = 0u;
                    if (temp_r3 != 0) {
                        goto block_23;
                    }
                }
            } else {
                temp_ret_2 = gabi::call<s32>(0x0225C55C, gabi::ea(arg0)); temp_ret_2R4 = gabi::cpu->r[4];
                var_r4 = temp_ret_2R4;
                if (temp_ret_2 == 0 && gabi::call<s32>(0x02271470, gabi::ea(arg0) + 0x67C) != 0) {
                    var_r30 = 3u;
                    if (temp_r3 != 3) {
                        goto block_23;
                    }
                } else {
                    callRet7 = gabi::call<s32>(0x02271460, gabi::ea(arg0) + 0x67C);
                    if (callRet7 != 0) {
                        var_r30 = 1u;
                    }
                    if (temp_r3 != var_r30) {
block_23:
                        temp_r3_2 = (u32)gabi::call<s32>(0x0225A598, gabi::ea(arg0));
                        temp_r5 = gabi::load<u32>(temp_r3_2 + 0x24);
                        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(temp_r5 + 0xB4), temp_r3_2, var_r4, temp_r5);
                        gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r3_3 + 0x9C));
                        temp_r3_4 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
                        temp_f31_3 = gabi::call<f32>(0x025A89EC, temp_r3_4, 0);
                        gabi::call<void>(0x022707D8, gabi::ea(arg0) + 0x67C, (s32)var_r30, 1);
                        gabi::call<void>(0x025A89C0, temp_r3_4, 0, temp_f31_3);
                    }
                }
            }
        }
    }
}

VERIFY(0x0225C564, func_0225C564);

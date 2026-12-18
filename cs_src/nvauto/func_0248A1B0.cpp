#include "paintsplash.h"

struct Frame_0248A1B0 {
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x10];
};

static void func_0248A1B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0248A1B0, void, arg0, arg1);
    gabi::Local<Frame_0248A1B0> frame;
    f32 temp_f0;
    u32 var_r6;
    s32 temp_r5;
    s32 var_ctr;
    u32 var_r12;
    u32 var_r8;
    u32 var_r28;
    u32 var_r9;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    gabi::call<void>(0x0211E564, arg0);
    callRet0 = gabi::call<s32>(0x021EC508, (s32)gabi::cpu->r[3]);
    var_r28 = gabi::load<u32>(callRet0 + 8);
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet1 + 0x68) & 0x80000000u) {
        var_r8 = 0u;
loop_6:
        if (var_r28 == 0u || gabi::load<s32>(var_r28 + 4) == 0) {
            callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet2 + 0x14, 0);
            return;
        }
        if (gabi::load<s16>(var_r28) == 0 && var_r8 == (u32)arg1) {
            gabi::call<void>(0x0212F0A4, gabi::load<s32>(0x100B5F40u), arg1 + 3);
            callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet3 + 0x14, 0);
            return;
        }
        var_r28 += 0x28;
        var_r8 += 1;
        goto loop_6;
    }
    temp_f0 = gabi::load<f32>(0x10051EA0u); var_r12 = 0u;
loop_16:
    if (var_r28 == 0u || ((temp_r5 = gabi::load<s32>(var_r28 + 4)), temp_r5 == 0 != 0)) {
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet4 + 0x14, 1);
        return;
    }
    if (gabi::load<s16>(var_r28) == 0 && var_r12 == (u32)arg1) {
        sp18 = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(var_r28 + 0xC), temp_f0); sp1C = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(var_r28 + 0xE), temp_f0);
        gabi::store<f32>(gabi::ea(frame.get()->sp24), sp18); gabi::store<f32>(gabi::ea(frame.get()->sp28), sp1C); sp20 = gabi::fdivs_ppc((f32)(f64)gabi::load<s16>(var_r28 + 0x10), temp_f0);
        gabi::store<f32>(gabi::ea(frame.get()->sp2C), sp20);
        gabi::call<void>(0x0212EFD4, gabi::load<s32>(0x100B5F40u), arg1 + 3, temp_r5, gabi::load<s32>(var_r28 + 8), (s32)gabi::ea(frame.get()->sp24), gabi::load<s32>(var_r28 + 0x18), gabi::load<s32>(var_r28 + 0x14), gabi::load<s32>(var_r28 + 0x1C));
        gabi::call<void>(0x0212EBD8, gabi::load<s32>(0x100B5F40u), (s32)gabi::ea(frame.get()->sp30), arg1 + 3);
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp30));
        var_r6 = var_r28 - 4; var_ctr = 5;
        callRet5 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        var_r9 = (u32)(callRet5 + 0x2E80);
        do {
            gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r6 + 4));
            var_r6 += 8;
            gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r6));
            var_r9 += 8;
            var_ctr -= 1;
        } while (var_ctr != 0);
        callRet6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet6 + 0x14, 1);
        return;
    }
    var_r28 += 0x28;
    var_r12 += 1;
    goto loop_16;
}

VERIFY(0x0248A1B0, func_0248A1B0);

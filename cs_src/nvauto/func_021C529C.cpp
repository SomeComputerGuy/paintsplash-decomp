#include "paintsplash.h"
#include "Class_021C529C.h"
#include "g_globals.h"

struct Frame_021C529C {
    u8 sp18[0x84];
};

static void func_021C529C(Class_021C529C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C529C, void, arg0, farg0);
    gabi::Local<Frame_021C529C> frame;
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    u32 temp_r12;
    u32 temp_r8;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_f31 = g_10021730.get(); temp_f30 = g_100215D0.get();
    if (arg0->field_0xC.get() == 0u) {
        temp_r12 = arg0->field_0x8.get();
        temp_f28 = gabi::load<f32>(temp_r12 + 0x94); temp_f26 = gabi::load<f32>(temp_r12 + 0x9C); temp_f29 = gabi::load<f32>(temp_r12 + 0x98);
        callRet0 = gabi::call<s32>(0x021300A0, (s32)g_100B5F40.get(), temp_f28);
        if (callRet0 != 0) {
            temp_ret = gabi::call<s32>(0x025A4094, 0x10021794, temp_f28, temp_f29, temp_f26, farg0, temp_f31, temp_f30); temp_retR4 = gabi::cpu->r[4];
            sp8 = temp_ret; spC = temp_retR4;
            gabi::store<s32>(gabi::ea(arg0) + 0x10, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x14, spC);
        }
    } else {
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1002178C);
        temp_r8 = arg0->field_0xC.get();
        temp_f28_2 = gabi::load<f32>(temp_r8 + 0x94); temp_f26_2 = gabi::load<f32>(temp_r8 + 0x9C); temp_f29_2 = gabi::load<f32>(temp_r8 + 0x98);
        callRet1 = gabi::call<s32>(0x021300A0, (s32)g_100B5F40.get(), temp_f28_2);
        if (callRet1 != 0) {
            temp_ret_2 = gabi::call<s32>(0x025A4094, (s32)gabi::ea(frame.get()->sp18), temp_f28_2, temp_f29_2, temp_f26_2, farg0, temp_f31, temp_f30); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3 = temp_ret_2; temp_r4 = temp_ret_2R4;
            gabi::store<s32>(gabi::ea(arg0) + 0x10, temp_r3); gabi::store<u32>(gabi::ea(arg0) + 0x14, temp_r4);
        }
    }
}

VERIFY(0x021C529C, func_021C529C);

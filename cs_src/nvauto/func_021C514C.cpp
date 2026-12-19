#include "paintsplash.h"
#include "Class_021C514C.h"
#include "g_globals.h"

struct Frame_021C514C {
    u8 sp18[0x84];
};

static void func_021C514C(Class_021C514C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C514C, void, arg0, farg0);
    gabi::Local<Frame_021C514C> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r10;
    u32 temp_r9;
    u32 sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_f30 = g_10021730.get(); temp_f31 = g_100215D0.get();
    if (arg0->field_0xC.get() == 0u) {
        temp_r10 = arg0->field_0x8.get();
        temp_ret = gabi::call<s32>(0x025A4094, 0x10021780, gabi::load<f32>(temp_r10 + 0x94), gabi::load<f32>(temp_r10 + 0x98), gabi::load<f32>(temp_r10 + 0x9C), farg0, temp_f30, temp_f31); temp_retR4 = gabi::cpu->r[4];
        sp8 = temp_ret; spC = temp_retR4;
        gabi::store<s32>(gabi::ea(arg0) + 0x10, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x14, spC);
        return;
    }
    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x10021778);
    temp_r9 = arg0->field_0xC.get();
    temp_ret_2 = gabi::call<s32>(0x025A4094, (s32)gabi::ea(frame.get()->sp18), gabi::load<f32>(temp_r9 + 0x94), gabi::load<f32>(temp_r9 + 0x98), gabi::load<f32>(temp_r9 + 0x9C), farg0, temp_f30, temp_f31); temp_ret_2R4 = gabi::cpu->r[4];
    sp10 = temp_ret_2; sp14 = temp_ret_2R4;
    gabi::store<s32>(gabi::ea(arg0) + 0x10, sp10); gabi::store<u32>(gabi::ea(arg0) + 0x14, sp14);
}

VERIFY(0x021C514C, func_021C514C);

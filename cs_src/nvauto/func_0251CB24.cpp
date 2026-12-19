#include "paintsplash.h"
#include "Class_0251CB24.h"
#include "g_globals.h"

struct Frame_0251CB24 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0251CB24(Class_0251CB24* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251CB24, void, arg0, arg1, arg2);
    gabi::Local<Frame_0251CB24> frame;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    f32 callRet0;
    f32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg1 + 0xC));
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, temp_r3);
    temp_f31 = gabi::load<f32>(temp_r3_2); temp_f29 = gabi::load<f32>(temp_r3_2 + 8);
    temp_r3_3 = (u32)gabi::call<s32>(0x022613F0, temp_r31);
    temp_f30 = gabi::load<f32>(temp_r3_3); temp_f28 = gabi::load<f32>(temp_r3_3 + 8);
    gabi::call<void>(0x02264DE4, temp_r3);
    gabi::call<void>(0x022524A4, (s32)gabi::cpu->r[3], 0x01000000, 0);
    temp_f30_2 = gabi::call<f32>(0x02413694, temp_f31, temp_f29, temp_f30, temp_f28);
    callRet0 = gabi::call<f32>(0x0225C4EC, temp_r3);
    temp_f31_2 = gabi::fsubs_ppc(temp_f30_2, callRet0);
    gabi::call<void>(0x02413A18, temp_f30_2);
    gabi::call<void>(0x022634A0, temp_r3, arg2, (f32)gabi::cpu->f[1].ps0);
    temp_r3_4 = gabi::call<s32>(0x02264E6C, temp_r3);
    if (temp_r3_4 == 4 || temp_r3_4 == 6 || temp_r3_4 == 9) {
        callRet1 = gabi::call<f32>(0x0225C4F4, temp_r3);
        gabi::call<void>(0x02413A18, gabi::fadds_ppc(callRet1, temp_f31_2));
        gabi::call<void>(0x022631FC, temp_r3, (f32)gabi::cpu->f[1].ps0);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0251CB24, func_0251CB24);

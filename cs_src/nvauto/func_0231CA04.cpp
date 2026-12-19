#include "paintsplash.h"

struct Frame_0231CA04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static void func_0231CA04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231CA04, void, arg0);
    gabi::Local<Frame_0231CA04> frame;
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r30;
    s32 callRet0;
    u32 temp_ret_2R4;

    gabi::call<void>(0x0231B064, arg0);
    temp_ret = gabi::call<f32>(0x0225D490, arg0);
    temp_f13 = gabi::load<f32>(0x1003773Cu); temp_f0 = gabi::fadds_ppc(temp_ret, gabi::load<f32>(0x10037740u));
    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f13); temp_r30 = (u32)(gabi::load<s32>(arg0 + 0xC8C) * 0xC + 0x10037644); gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0);
    callRet0 = gabi::call<s32>(0x0225BB58, arg0);
    temp_ret_2 = gabi::call<s32>(0x02600A08, gabi::load<s32>(0x100B5F78u) + 0x360, gabi::load<s32>(temp_r30), gabi::load<s32>(temp_r30 + 4), callRet0, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r30 + 8)); temp_ret_2R4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp14), temp_ret_2); gabi::store<u32>(gabi::ea(frame.get()->sp18), temp_ret_2R4);
    gabi::store<s32>(arg0 + 0xAD4, gabi::load<s32>(gabi::ea(frame.get()->sp14))); gabi::store<u32>(arg0 + 0xAD8, gabi::load<u32>(gabi::ea(frame.get()->sp18)));
}

VERIFY(0x0231CA04, func_0231CA04);

#include "paintsplash.h"

struct Frame_0224E8CC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_0224E8CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224E8CC, void, arg0);
    gabi::Local<Frame_0224E8CC> frame;
    u32 temp_r31;
    s32 callRet0;

    temp_r31 = gabi::load<u32>(arg0 + 4);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r31 + 0x278));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    callRet0 = gabi::call<s32>(0x02412948);
    gabi::call<void>(0x0222FED0, gabi::load<s32>(0x100B5F28u), 0x10029C18, 1, (s32)gabi::ea(frame.get()->sp18), 0, callRet0, gabi::load<f32>(0x1002990Cu));
    gabi::call<void>(0x02260BC0, (s32)gabi::load<u32>(arg0 + 4), 0x10029C00);
}

VERIFY(0x0224E8CC, func_0224E8CC);

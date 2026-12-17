#include "paintsplash.h"

struct Frame_024CEFA8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_024CEFA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024CEFA8, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024CEFA8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)(arg1 ^ 0x80000000u)); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x43300000); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x024CE91C, (s32)gabi::ea(frame.get()->sp8), arg2, 0, arg3, farg0, farg1, farg2, farg3, (f32)(f64)arg1, gabi::load<f32>(0x1005C45Cu));
}

VERIFY(0x024CEFA8, func_024CEFA8);

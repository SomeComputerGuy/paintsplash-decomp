#include "paintsplash.h"

struct Frame_024CF02C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_024CF02C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024CF02C, void, arg0, arg1, arg2, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_024CF02C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)(arg1 ^ 0x80000000u)); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x43300000); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x024CE91C, (s32)gabi::ea(frame.get()->sp8), arg2, 1, 0, farg0, farg1, farg2, farg3, (f32)(f64)arg1, gabi::load<f32>(0x1005C45Cu));
}

VERIFY(0x024CF02C, func_024CF02C);

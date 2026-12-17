#include "paintsplash.h"

struct Frame_02584414 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
};

static void func_02584414(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02584414, void, arg0, arg1, arg2);
    gabi::Local<Frame_02584414> frame;

    gabi::call<void>(0x025E4910, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F7Cu), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x025839F4, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp28), arg1, arg2);
}

VERIFY(0x02584414, func_02584414);

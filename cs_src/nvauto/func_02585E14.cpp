#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02585E14 {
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
    u8 sp34[0x4];
};

static void func_02585E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02585E14, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02585E14> frame;

    gabi::call<void>(0x025E4910, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F7C.get(), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x025857CC, (s32)gabi::ea(frame.get()->sp18), arg0, (s32)gabi::ea(frame.get()->sp28), arg2, arg3);
}

VERIFY(0x02585E14, func_02585E14);

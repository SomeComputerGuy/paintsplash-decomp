#include "paintsplash.h"

struct Frame_022E16B4 {
    u8 sp8[0x10];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_022E16B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E16B4, void, arg0);
    gabi::Local<Frame_022E16B4> frame;
    s32 temp_r3;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x022DE568, temp_r3, 0x10033814);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x022DE9B8, temp_r3, 1, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x022DE6C8, temp_r3, 0);
}

VERIFY(0x022E16B4, func_022E16B4);

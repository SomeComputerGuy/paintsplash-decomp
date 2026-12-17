#include "paintsplash.h"

struct Frame_021447A4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_021447A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021447A4, void, arg0, arg1);
    gabi::Local<Frame_021447A4> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1 + 0x1138)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 0x113C)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1 + 0x1148)); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 0x114C));
    gabi::call<void>(0x02139878, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x021434CC, arg0, 0, 0, (s32)gabi::load<u8>(arg1 + 0x1138 + 0x140), 1);
}

VERIFY(0x021447A4, func_021447A4);

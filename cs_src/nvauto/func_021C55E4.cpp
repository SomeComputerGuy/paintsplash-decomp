#include "paintsplash.h"

struct Frame_021C55E4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_021C55E4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C55E4, void, arg0, farg0);
    gabi::Local<Frame_021C55E4> frame;
    u32 temp_r6;
    u32 temp_r7;

    temp_r7 = gabi::load<u32>(arg0 + 0xC);
    if (temp_r7 == 0u) {
        temp_r6 = gabi::load<u32>(arg0 + 8);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r6 + 0x208)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x10)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r6 + 0x20C)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0x14));
        gabi::call<void>(0x025A3B4C, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp10), farg0);
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r7 + 0x208)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg0 + 0x14)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r7 + 0x20C)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0 + 0x10));
    gabi::call<void>(0x025A3B4C, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp20), farg0);
}

VERIFY(0x021C55E4, func_021C55E4);

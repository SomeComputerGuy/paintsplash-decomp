#include "paintsplash.h"

struct Frame_022AB5B0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022AB5B0(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x022AB5B0, void, arg0, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_022AB5B0> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x022A4F30, gabi::load<s32>(0x100B5F24u), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x022A50FC, gabi::load<s32>(0x100B5F24u));
    gabi::call<void>(0x02295058, (s32)gabi::cpu->r[3], farg0, farg1, farg2, farg3);
}

VERIFY(0x022AB5B0, func_022AB5B0);

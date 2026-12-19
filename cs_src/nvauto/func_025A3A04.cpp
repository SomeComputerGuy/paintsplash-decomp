#include "paintsplash.h"

struct Frame_025A3A04 {
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
};

static void func_025A3A04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A3A04, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2);
    gabi::Local<Frame_025A3A04> frame;
    s32 sp1C;
    s32 sp18;

    sp18 = 0; sp1C = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp20), sp18); gabi::store<s32>(gabi::ea(frame.get()->sp24), sp1C); gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x025C38DC, gabi::load<s32>(0x100B5F2Cu), (s32)gabi::ea(frame.get()->sp20), arg1, arg2, 0, (s32)gabi::ea(frame.get()->sp28), arg3, arg4, farg0, farg1, farg2, gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A3A04, func_025A3A04);

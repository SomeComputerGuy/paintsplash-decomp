#include "paintsplash.h"

struct Frame_0212D880 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0212D880(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212D880, void, arg0, arg1, arg2);
    gabi::Local<Frame_0212D880> frame;
    s32 sp14;
    s32 sp10;
    s32 sp8;

    sp14 = 0; sp8 = 0;
    sp8 = 0; sp10 = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp18), sp8); gabi::store<s32>(gabi::ea(frame.get()->sp20), sp10); gabi::store<s32>(gabi::ea(frame.get()->sp24), sp14); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::call<void>(0x0212D58C, arg0, (s32)gabi::ea(frame.get()->sp18), arg1, arg2);
}

VERIFY(0x0212D880, func_0212D880);

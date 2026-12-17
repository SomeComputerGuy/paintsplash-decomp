#include "paintsplash.h"

struct Frame_0217B47C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0217B47C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0217B47C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0217B47C> frame;

    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        gabi::call<void>(0x0217B338, arg0);
        gabi::call<void>(0x02165924, gabi::load<s32>(0x100B5F50u), (s32)gabi::ea(frame.get()->sp8), arg1, arg2, arg3);
        gabi::store<s32>(arg0 + 0x260, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 0x264, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::store<s32>(arg0 + 0x120, (s32)((gabi::load<s32>(arg0 + 0x120) | 0x10000) & 0xFFF3FFFFu));
        gabi::store<s8>(arg0 + 0x160, (s8)0);
    }
}

VERIFY(0x0217B47C, func_0217B47C);

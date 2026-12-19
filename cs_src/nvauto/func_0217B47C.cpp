#include "paintsplash.h"
#include "Class_0217B47C.h"
#include "g_globals.h"

struct Frame_0217B47C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0217B47C(Class_0217B47C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0217B47C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0217B47C> frame;

    if ((s32)arg0->mFlag0x1.get() == 0) {
        gabi::call<void>(0x0217B338, gabi::ea(arg0));
        gabi::call<void>(0x02165924, (s32)g_100B5F50.get(), (s32)gabi::ea(frame.get()->sp8), arg1, arg2, arg3);
        gabi::store<s32>(gabi::ea(arg0) + 0x260, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x264, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::store<s32>(gabi::ea(arg0) + 0x120, (s32)(((s32)arg0->field_0x120.get() | 0x10000) & 0xFFF3FFFFu));
        gabi::store<s8>(gabi::ea(arg0) + 0x160, (s8)0);
    }
}

VERIFY(0x0217B47C, func_0217B47C);

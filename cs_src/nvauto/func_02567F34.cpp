#include "paintsplash.h"

struct Frame_02567F34 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02567F34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02567F34, void, arg0);
    gabi::Local<Frame_02567F34> frame;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x022ED864, gabi::load<s32>(0x100B5F00u), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02567F34, func_02567F34);

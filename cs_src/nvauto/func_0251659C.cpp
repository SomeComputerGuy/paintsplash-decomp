#include "paintsplash.h"

struct Frame_0251659C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0251659C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251659C, void, arg0, arg1);
    gabi::Local<Frame_0251659C> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x974) + 0xB4), gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg1 + 8));
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0251659C, func_0251659C);

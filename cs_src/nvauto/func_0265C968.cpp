#include "paintsplash.h"

struct Frame_0265C968 {
    u8 sp8[0x10];
};

static void func_0265C968(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265C968, void, arg0, arg1);
    gabi::Local<Frame_0265C968> frame;
    f32 temp_f1;
    s32 callRet0;

    temp_f1 = gabi::load<f32>(0x10094C90u);
    gabi::call<void>(0x025A1B34, 0x10094FC0, 0x10094FC4, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x10094C8Cu));
    gabi::call<void>(0x0264D4F8, gabi::load<s32>(arg0 + 0x44), arg1);
    gabi::call<void>(0x0264E760, gabi::load<s32>(arg0 + 0x4C), 0);
    gabi::call<void>(0x0264DFD8, gabi::load<s32>(arg0 + 0x30), gabi::load<s32>(gabi::load<s32>(arg0 + 0x44) + 0x50));
    callRet0 = gabi::call<s32>(0x02676304, (s32)gabi::ea(frame.get()->sp8), 8);
    gabi::call<void>(0x026768F8, gabi::load<s32>(arg0 + 0x10), callRet0);
    gabi::call<void>(0x02676360, (s32)gabi::ea(frame.get()->sp8), 2);
}

VERIFY(0x0265C968, func_0265C968);

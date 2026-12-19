#include "paintsplash.h"
#include "Class_100316D8.h"
#include "g_globals.h"

struct Frame_022C7CB4 {
    u8 sp8[0x4];
    u8 spC[0x20];
    u8 sp2C[0x44];
};

static s32 func_022C7CB4(Class_100316D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7CB4, s32, arg0, arg1);
    gabi::Local<Frame_022C7CB4> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x34), gabi::ea(arg0), arg1, gabi::ea(frame.get()->sp8));
    if (callRet0 == 0) {
        return 0;
    }
    callRet1 = gabi::call<s32>(0x02203570, gabi::load<s32>(gabi::load<u32>(arg1 + 8) + 4));
    gabi::call<void>(0x02212498, (s32)g_100B5F54.get(), callRet1);
    callRet2 = gabi::call<s32>(0x02203594, gabi::load<s32>(gabi::load<u32>(arg1 + 8)));
    gabi::call<void>(0x02212578, (s32)g_100B5F54.get(), callRet2);
    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->spC), 0x20, 0x1003132C);
    gabi::call<void>(0x02221A1C, (s32)g_100B5F58.get(), (s32)gabi::ea(frame.get()->spC));
    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp2C), 0x40, 0x10031324);
    gabi::call<void>(0x02221A1C, (s32)g_100B5F58.get(), (s32)gabi::ea(frame.get()->sp2C));
    return 1;
}

VERIFY(0x022C7CB4, func_022C7CB4);

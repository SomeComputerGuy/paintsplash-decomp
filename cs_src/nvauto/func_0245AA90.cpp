#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0245AA90 {
    u8 sp8[0x104];
};

static void func_0245AA90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245AA90, void, arg0);
    gabi::Local<Frame_0245AA90> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10049FAC);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<void>(0x02115FC4, callRet0, (s32)gabi::ea(frame.get()->sp8), 0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0245AA90, func_0245AA90);

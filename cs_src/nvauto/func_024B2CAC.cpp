#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024B2CAC {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_024B2CAC()
{
    PAINTSPLASH_FUNC(0x024B2CAC, void);
    gabi::Local<Frame_024B2CAC> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    gabi::call<void>(0x02157E38, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02134D2C, callRet0);
        gabi::call<void>(0x0215BD4C, (s32)gabi::cpu->r[3]);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024B2CAC, func_024B2CAC);

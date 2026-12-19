#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024D483C {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_024D483C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024D483C, void, arg0);
    gabi::Local<Frame_024D483C> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, callRet0);
    gabi::call<void>(0x021AE944, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x021349C0, callRet1);
        gabi::call<void>(0x021BC4AC, (s32)gabi::cpu->r[3]);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x024D483C, func_024D483C);

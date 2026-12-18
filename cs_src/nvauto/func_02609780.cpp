#include "paintsplash.h"

struct Frame_02609780 {
    u8 sp8[0x8];
};

static void func_02609780(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02609780, void, arg0);
    gabi::Local<Frame_02609780> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;

    callRet0 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DC64, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet0);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet1 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DD34, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet1);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet2 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DD58, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet2);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet3 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DD78, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet3);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet4 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DC84, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet4);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet5 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DCA8, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet5);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet6 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DCC8, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet6);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet7 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DD9C, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet7);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet8 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DDBC, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet8);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet9 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DCE8, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet9);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet10 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DC40, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet10);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet11 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DD10, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet11);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
    callRet12 = gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), 0x1008DDE0, 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet12);
    gabi::call<void>(0x0241869C, arg0 + 0xC, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02609780, func_02609780);

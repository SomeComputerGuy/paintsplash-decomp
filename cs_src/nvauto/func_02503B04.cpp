#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02503B04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02503B04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02503B04, void, arg0);
    gabi::Local<Frame_02503B04> frame;
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    callRet0 = gabi::call<s32>(0x0223C904, gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)));
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(callRet0) + 0x34));
    gabi::call<void>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), callRet1);
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<s32>(arg0 + 8, gabi::load<s32>(gabi::ea(frame.get()->sp10))); gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(gabi::ea(frame.get()->sp14)));
}

VERIFY(0x02503B04, func_02503B04);

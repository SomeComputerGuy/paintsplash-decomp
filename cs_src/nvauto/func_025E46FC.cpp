#include "paintsplash.h"

struct Frame_025E46FC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_025E46FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E46FC, void, arg0, arg1);
    gabi::Local<Frame_025E46FC> frame;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x025E4604, arg1);
    gabi::call<void>(0x025E466C, (s32)gabi::ea(frame.get()->sp8), callRet0);
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<s32>(arg0 + 8, gabi::load<s32>(gabi::ea(frame.get()->sp10))); gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(gabi::ea(frame.get()->sp14)));
}

VERIFY(0x025E46FC, func_025E46FC);

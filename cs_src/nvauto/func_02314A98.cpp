#include "paintsplash.h"

struct Frame_02314A98 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02314A98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02314A98, void, arg0, arg1);
    gabi::Local<Frame_02314A98> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0xFEC));
    gabi::store<s32>(arg0 + 0x4EC, (s32)(gabi::load<s32>(arg0 + 0x4EC) | 0xC0000000u));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0xFE8));
    gabi::call<void>(0x0211B9C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::call<void>(0x022688A0, arg0);
    gabi::call<void>(0x0224BB64, arg0 + 0xD38, arg0);
    callRet0 = gabi::call<s32>(0x022A4F28, gabi::load<s32>(0x100B5F24u));
    if (callRet0 != 0) {
        gabi::call<void>(0x022AB5A4, arg0);
    }
}

VERIFY(0x02314A98, func_02314A98);

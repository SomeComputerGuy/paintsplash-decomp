#include "paintsplash.h"

struct Frame_02479380 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02479380(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02479380, void, arg0, farg0);
    gabi::Local<Frame_02479380> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4));
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02479380, func_02479380);

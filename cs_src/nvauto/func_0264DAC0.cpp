#include "paintsplash.h"

struct Frame_0264DAC0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static u8 func_0264DAC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264DAC0, u8, arg0);
    gabi::Local<Frame_0264DAC0> frame;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg0 + 8) | gabi::load<s32>(arg0 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 8) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0xC)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 8));
        callRet0 = gabi::call<s32>(0x0211B634, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 == 0) {
            return 0u;
        }
    }
    callRet1 = gabi::call<s32>(0x02414A40, arg0 + 8);
    return gabi::load<u8>(callRet1 + 0xA1);
}

VERIFY(0x0264DAC0, func_0264DAC0);

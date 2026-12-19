#include "paintsplash.h"
#include "Class_0264DA74.h"
#include "g_globals.h"

struct Frame_0264DAC0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static u8 func_0264DAC0(Class_0264DA74* arg0)
{
    PAINTSPLASH_FUNC(0x0264DAC0, u8, arg0);
    gabi::Local<Frame_0264DAC0> frame;
    s32 callRet0;
    s32 callRet1;

    if (((s32)arg0->field_0x8.get() | (s32)arg0->field_0xC.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 8) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0xC.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x8.get());
        callRet0 = gabi::call<s32>(0x0211B634, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 == 0) {
            return 0u;
        }
    }
    callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 8);
    return gabi::load<u8>(callRet1 + 0xA1);
}

VERIFY(0x0264DAC0, func_0264DAC0);

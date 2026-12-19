#include "paintsplash.h"
#include "Class_02264340.h"

struct Frame_02264340 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02264340(Class_02264340* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02264340, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02264340> frame;
    f32 temp_f30;
    f32 temp_f31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0225A598, gabi::ea(arg0));
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xB4), callRet0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_f30 = gabi::call<f32>(0x025A89EC, (s32)gabi::cpu->r[3], arg2);
    temp_f31 = gabi::call<f32>(0x022642B8, gabi::ea(arg0), 0);
    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg1, arg2, arg3);
    if (callRet1 != 0) {
        gabi::call<void>(0x022642EC, gabi::ea(arg0), 0, temp_f31);
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x025A89C0, (s32)gabi::cpu->r[3], arg2, temp_f30);
    }
}

VERIFY(0x02264340, func_02264340);

#include "paintsplash.h"

struct Frame_022C8BB8 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022C8BB8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C8BB8, void, arg0, arg1, arg2);
    gabi::Local<Frame_022C8BB8> frame;
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0225A598, arg0);
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xB4), callRet0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x025A5524, (s32)gabi::cpu->r[3], arg2, 1);
    gabi::call<void>(0x02264204, arg0, arg1, arg2, 0);
}

VERIFY(0x022C8BB8, func_022C8BB8);

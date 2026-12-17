#include "paintsplash.h"

struct Frame_0248AA9C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0248AA9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248AA9C, void, arg0);
    gabi::Local<Frame_0248AA9C> frame;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x2FD0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x2FD4));
    gabi::call<void>(0x02131D60, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x90), (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0248AA9C, func_0248AA9C);

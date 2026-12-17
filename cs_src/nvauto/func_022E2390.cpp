#include "paintsplash.h"

struct Frame_022E2390 {
    u8 sp8[0x8];
};

static void func_022E2390(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E2390, void, arg0);
    gabi::Local<Frame_022E2390> frame;
    u32 temp_r0;
    u32 temp_r31;
    u32 temp_r3;
    u32 callRet0;

    temp_r3 = gabi::load<u32>(arg0);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r3); temp_r31 = (u32)(gabi::load<s32>(temp_r3 + 0x97C) + 0x30);
    temp_r0 = gabi::call<u32>(0x02260964, (s32)temp_r3);
    callRet0 = gabi::call<u32>(0x022E2384, gabi::load<s32>(0x100B507Cu), 2);
    if (temp_r0 == callRet0 && gabi::call<s32>(0x02223318, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_r31 + 0x14)) == 0) {
        gabi::call<void>(0x0222333C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_r31 + 0x14));
        gabi::call<void>(0x022EB01C, (s32)gabi::load<u32>(gabi::ea(frame.get()->sp8)), 3, 0);
        gabi::call<void>(0x022EE224, (s32)gabi::ea(frame.get()->sp8), 0);
    }
}

VERIFY(0x022E2390, func_022E2390);

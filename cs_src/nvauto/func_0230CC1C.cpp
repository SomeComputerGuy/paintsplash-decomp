#include "paintsplash.h"

struct Frame_0230CC1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0230CC1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230CC1C, void, arg0);
    gabi::Local<Frame_0230CC1C> frame;
    s32 temp_r30;
    u32 temp_r10;
    u32 temp_r10_2;
    s32 callRet0;

    if ((gabi::load<s32>(arg0 + 0x78) | gabi::load<s32>(arg0 + 0x7C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x78) != 0 && (s32)gabi::load<u8>(gabi::call<s32>(0x02414A40, arg0 + 0x78) + 0xA1) == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x7C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x78));
        callRet0 = gabi::call<s32>(0x0211B634, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x78)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0x7C));
            gabi::call<void>(0x0211B9C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10), 1);
        }
    }
    temp_r10 = gabi::load<u32>(arg0 + 0x4C); temp_r30 = arg0 + 4;
    if (gabi::load<u32>(arg0 + 0x50) != temp_r10) {
        gabi::call<void>(0x02306A18, gabi::load<s32>(temp_r10 * 4 + temp_r30));
        temp_r10_2 = gabi::load<u32>(arg0 + 0x50);
        gabi::store<u32>(arg0 + 0x4C, temp_r10_2);
        gabi::call<void>(0x023069D8, gabi::load<s32>(temp_r10_2 * 4 + temp_r30));
    }
    gabi::call<void>(0x02306ACC, gabi::load<s32>(gabi::load<u32>(arg0 + 0x4C) * 4 + temp_r30));
}

VERIFY(0x0230CC1C, func_0230CC1C);

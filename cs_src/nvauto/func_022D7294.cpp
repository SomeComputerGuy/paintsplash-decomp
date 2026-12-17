#include "paintsplash.h"

struct Frame_022D7294 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022D7294(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D7294, void, arg0);
    gabi::Local<Frame_022D7294> frame;
    s32 temp_r30;

    temp_r30 = arg0 + 0x9F0;
    if ((gabi::load<s32>(arg0 + 0x9F0) | gabi::load<s32>(arg0 + 0x9F4)) != 0 && gabi::call<s32>(0x02414A40, temp_r30) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x9F0));
        gabi::call<void>(0x0211CCE0, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x9F0)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r30 + 4));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s32>(arg0 + 0x9F0, 0);
        gabi::store<s32>(temp_r30 + 4, 0);
    }
}

VERIFY(0x022D7294, func_022D7294);

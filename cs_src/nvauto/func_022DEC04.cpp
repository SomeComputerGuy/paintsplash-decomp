#include "paintsplash.h"

struct Frame_022DEC04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1];
    u8 sp11[0x3];
    u8 sp14[0x8];
};

static s32 func_022DEC04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DEC04, s32, arg0);
    gabi::Local<Frame_022DEC04> frame;
    s32 temp_r3;

    if (gabi::load<s32>(arg0 + 0x4C) == 0) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x022DD9CC, 0, arg0);
    gabi::call<void>(0x02251CA0, arg0 + 0xC, temp_r3, 1);
    gabi::store<s8>(gabi::ea(frame.get()->sp11), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5054u)); gabi::store<s32>(gabi::ea(frame.get()->spC), 0x10033640); gabi::store<s8>(gabi::ea(frame.get()->sp10), (s8)0);
    gabi::call<void>(0x022DDD74, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    return temp_r3;
}

VERIFY(0x022DEC04, func_022DEC04);

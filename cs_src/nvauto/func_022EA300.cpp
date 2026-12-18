#include "paintsplash.h"

struct Frame_022EA300 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_022EA300(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EA300, s32, arg0);
    gabi::Local<Frame_022EA300> frame;
    s32 temp_r29;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0226967C, arg0);
    if (callRet0 == 0 || ((temp_r29 = arg0 + 0xBA0), (gabi::load<s32>(arg0 + 0xBA0) | gabi::load<s32>(arg0 + 0xBA4)) == 0 == 0 != 0) && gabi::call<s32>(0x02414A40, temp_r29) != 0 && (gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 4)), gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0xBA0)), gabi::call<s32>(0x0211B634, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8)) == 0 != 0) || (gabi::load<s32>(arg0 + 0xBA0) | gabi::load<s32>(temp_r29 + 4)) != 0 && gabi::call<s32>(0x02414A40, temp_r29) != 0 && (s32)gabi::load<u8>(gabi::call<s32>(0x02414A40, temp_r29) + 0xA1) == 0 && (gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0xBA0)), gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r29 + 4)), gabi::call<s32>(0x0211B9C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10), 0) == 0 != 0)) {
        return 0;
    }
    return gabi::call<s32>(0x022685A4, arg0);
}

VERIFY(0x022EA300, func_022EA300);

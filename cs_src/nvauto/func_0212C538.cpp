#include "paintsplash.h"

struct Frame_0212C538 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0212C538(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0212C538, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_0212C538> frame;
    s32 temp_r30;
    s32 temp_r3;
    u32 temp_r8;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4)); temp_r30 = arg0 + 0x18 + arg1 * 0x330; gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
        gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(0x2F0u)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(0x2F4u)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
        gabi::call<void>(0x0212C224, temp_r30, (s32)gabi::ea(frame.get()->sp18));
        gabi::call<void>(0x0212C238, temp_r30, arg3, arg4, arg5);
        return;
    }
    temp_r8 = gabi::load<u32>(temp_r3); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r8 + 0x2F0)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r8 + 0x2F4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
    gabi::call<void>(0x0212C224, temp_r30, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x0212C238, temp_r30, arg3, arg4, arg5);
}

VERIFY(0x0212C538, func_0212C538);

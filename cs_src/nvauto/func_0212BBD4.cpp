#include "paintsplash.h"

struct Frame_0212BBD4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0212BBD4(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0212BBD4, void, arg0, arg1, arg2, farg0, farg1);
    gabi::Local<Frame_0212BBD4> frame;
    s32 temp_r31;

    temp_r31 = arg0 + 0x18 + arg1 * 0x330;
    gabi::call<void>(0x0212BB54, temp_r31);
    gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x02127410, temp_r31, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x02127434, temp_r31, farg0);
    gabi::call<void>(0x0212A75C, temp_r31, farg1);
    gabi::store<s32>(temp_r31 + 0xF4, 0x16);
    gabi::call<void>(0x0212A7C0, arg0, arg1, 0);
}

VERIFY(0x0212BBD4, func_0212BBD4);

#include "paintsplash.h"

struct Frame_0212B130 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0212B130(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0212B130, void, arg0, arg1, arg2, arg3, farg0);
    gabi::Local<Frame_0212B130> frame;
    s32 temp_r28;
    s32 callRet0;

    temp_r28 = arg0 + 0x18 + arg1 * 0x330;
    gabi::call<void>(0x0212B0B0, temp_r28);
    callRet0 = gabi::call<s32>(0x021EC688, arg3);
    gabi::store<s32>(temp_r28 + 0x14, callRet0);
    gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call<void>(0x02127410, temp_r28, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x02127434, temp_r28, farg0);
    gabi::store<s32>(temp_r28 + 0xF4, 0x16);
    gabi::call<void>(0x0212A7C0, arg0, arg1, 0);
}

VERIFY(0x0212B130, func_0212B130);

#include "paintsplash.h"

struct Frame_02150C24 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0xC];
};

static void func_02150C24(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02150C24, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02150C24> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r29;
    u32 temp_r3;

    gabi::call<void>(0x02414A40, arg0 + 0x2F0);
    temp_r29 = gabi::call<s32>(0x02134AD0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x02414A40, arg1);
    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    temp_r11 = gabi::load<s32>(temp_r3 + 0x1F8); temp_r12 = gabi::load<s32>(temp_r3 + 0x1FC); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), temp_r11); gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r12); gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r12);
    gabi::call<void>(0x021646D0, temp_r29, (s32)gabi::ea(frame.get()->sp8), arg2, arg3);
}

VERIFY(0x02150C24, func_02150C24);

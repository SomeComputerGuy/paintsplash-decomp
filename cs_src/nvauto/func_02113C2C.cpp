#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02113C2C {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02113C2C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02113C2C, void, arg0, arg1, arg2);
    gabi::Local<Frame_02113C2C> frame;
    s32 temp_ret;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_r3 = (u32)gabi::call<s32>(0x02114274, 0x100D56E8, arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3 + 4));
    temp_ret = gabi::call<s32>(0x0211BCFC, (s32)g_100B5F3C.get(), 0x10016100, (s32)gabi::ea(frame.get()->sp10), arg2, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0, sp8); gabi::store<u32>(arg0 + 4, spC);
    temp_r3_2 = (u32)gabi::call<s32>(0x02414A40, arg0);
    gabi::store<s32>(temp_r3_2 + 0x68, gabi::load<s32>(temp_r3_2 + 0x68) | 0x02000000);
}

VERIFY(0x02113C2C, func_02113C2C);

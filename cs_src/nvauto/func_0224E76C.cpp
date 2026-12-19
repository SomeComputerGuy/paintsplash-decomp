#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0224E76C {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0224E76C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224E76C, void, arg0);
    gabi::Local<Frame_0224E76C> frame;
    s32 temp_ret;
    u32 sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x0224D998, 0xE, 0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    sp10 = sp8; sp14 = spC;
    if ((s32)g_100D28C0.get() == 0) {
        g_100D28C0 = 1;
        gabi::call<void>(0x0224BEAC, 0x100D28A4);
        g_100D28B0 = 0x1002967C;
        gabi::call<void>(0x0274626C, 0x100B486C);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp18), sp10); gabi::store<u32>(gabi::ea(frame.get()->sp1C), sp14);
    gabi::call<void>(0x0224BF58, 0x100D28A4, arg0, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x0224D040, 0x100D28A4, arg0, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp20), sp10); gabi::store<u32>(gabi::ea(frame.get()->sp24), sp14);
    gabi::call<void>(0x0224BF70, 0x100D28A4, arg0, (s32)gabi::ea(frame.get()->sp20));
}

VERIFY(0x0224E76C, func_0224E76C);

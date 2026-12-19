#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022E174C {
    u8 sp18[0x10];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static void func_022E174C()
{
    PAINTSPLASH_FUNC(0x022E174C, void);
    gabi::Local<Frame_022E174C> frame;
    s32 temp_r3;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp18), (s32)g_100B5F04.get(), 0);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x022DE754, temp_r3);
    sp10 = 0; sp8 = 0; spC = 0;
    sp8 = 0; spC = 0; sp14 = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp2C), spC); gabi::store<s32>(gabi::ea(frame.get()->sp28), sp8); gabi::store<s32>(gabi::ea(frame.get()->sp30), sp10); gabi::store<s32>(gabi::ea(frame.get()->sp34), sp14);
    gabi::call<void>(0x022DE9B8, temp_r3, 0, (s32)gabi::ea(frame.get()->sp28));
}

VERIFY(0x022E174C, func_022E174C);

#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0250BF30 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x8];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x34];
};

static void func_0250BF30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0250BF30, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0250BF30> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp28), 0); gabi::store<s32>(gabi::ea(frame.get()->sp30), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp3C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp44), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), -1); gabi::store<u32>(gabi::ea(frame.get()->sp40), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp34), 0); gabi::store<s32>(gabi::ea(frame.get()->sp38), 1); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0);
    gabi::call<void>(0x0250B810, temp_r3, (s32)gabi::ea(frame.get()->sp10), arg1, arg2, arg3, -1, 0x17, 0);
    gabi::call<void>(0x0274DF3C, (s32)gabi::ea(frame.get()->sp48), 0xC);
    gabi::store<s8>(gabi::ea(frame.get()->sp48), (s8)arg4); gabi::store<u32>(gabi::ea(frame.get()->sp40), gabi::ea(frame.get()->sp48));
    gabi::store<s32>(temp_r3 + 0x14, 1);
    gabi::call<void>(0x0224B440, arg0, (s32)gabi::ea(frame.get()->sp10));
}

VERIFY(0x0250BF30, func_0250BF30);

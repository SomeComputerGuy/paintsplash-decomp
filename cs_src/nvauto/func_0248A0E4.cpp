#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0248A0E4 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
};

static void func_0248A0E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0248A0E4, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, farg0, farg1, farg2);
    gabi::Local<Frame_0248A0E4> frame;
    s32 temp_r10;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r27;
    f32 sp14;
    f32 sp10;
    f32 spC;
    s32 callRet0;

    spC = farg0; sp10 = farg1; sp14 = farg2;
    gabi::store<f32>(gabi::ea(frame.get()->sp1C), sp10); gabi::store<f32>(gabi::ea(frame.get()->sp18), spC); gabi::store<f32>(gabi::ea(frame.get()->sp20), sp14);
    temp_r25 = gabi::call<s32>(0x0211E564, arg1);
    temp_r26 = gabi::call<s32>(0x0211E564, arg3);
    temp_r27 = gabi::call<s32>(0x0211E564, arg4);
    temp_r10 = gabi::call<s32>(0x0211E564, arg5);
    gabi::call<void>(0x0212EFD4, (s32)g_100B5F40.get(), arg0, temp_r25, arg2, (s32)gabi::ea(frame.get()->sp18), temp_r26, temp_r27, temp_r10);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0248A0E4, func_0248A0E4);

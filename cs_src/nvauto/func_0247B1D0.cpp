#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0247B1D0 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0247B1D0(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0247B1D0, void, arg0, farg0, farg1);
    gabi::Local<Frame_0247B1D0> frame;
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    temp_ret = gabi::call<s32>(0x025C2CD0, (s32)g_100B5F2C.get(), callRet0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(gabi::ea(frame.get()->sp10), sp8); gabi::store<u32>(gabi::ea(frame.get()->sp14), spC);
    gabi::call<void>(0x025A3F70, (s32)gabi::ea(frame.get()->sp10), farg0, farg1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0247B1D0, func_0247B1D0);

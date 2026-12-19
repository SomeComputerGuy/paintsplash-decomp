#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02568164 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02568164(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02568164, void, arg0);
    gabi::Local<Frame_02568164> frame;
    f32 temp_f31;
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r10;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0226DBCC, arg0);
    temp_r10 = gabi::load<u32>(callRet0 + 0x978);
    temp_f31 = gabi::load<f32>(temp_r10 + 0xA8); temp_r30 = gabi::load<s32>(temp_r10 + 0xA4);
    temp_r31 = gabi::call<s32>(0x0226DBCC, arg0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r31 + 0x278));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    callRet1 = gabi::call<s32>(0x02412948);
    gabi::call<void>(0x0222FED0, (s32)g_100B5F28.get(), temp_r30, 0, (s32)gabi::ea(frame.get()->sp18), 0, callRet1, temp_f31);
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x02568164, func_02568164);

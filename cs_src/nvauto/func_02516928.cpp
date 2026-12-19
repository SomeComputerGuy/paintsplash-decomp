#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02516928 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02516928(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02516928, void, arg0, arg1);
    gabi::Local<Frame_02516928> frame;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_f31 = gabi::call<f32>(0x0225BD28, temp_r3);
    temp_f29 = gabi::call<f32>(0x0225BD30, temp_r3);
    temp_f30 = gabi::call<f32>(0x0225BD38, temp_r3);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<f32>(arg0, temp_f31); gabi::store<f32>(arg0 + 8, temp_f30); gabi::store<f32>(arg0 + 4, temp_f29);
}

VERIFY(0x02516928, func_02516928);

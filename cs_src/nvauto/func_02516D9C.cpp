#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02516D9C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02516D9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02516D9C, void, arg0, arg1);
    gabi::Local<Frame_02516D9C> frame;
    f32 temp_f1;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    temp_f31 = gabi::call<f32>(0x022631C0, temp_r31);
    temp_f30 = gabi::call<f32>(0x0225C4F4, temp_r31);
    temp_f1 = gabi::call<f32>(0x022631C8, temp_r31);
    gabi::store<f32>(arg0, temp_f31); gabi::store<f32>(arg0 + 8, temp_f1); gabi::store<f32>(arg0 + 4, temp_f30);
}

VERIFY(0x02516D9C, func_02516D9C);

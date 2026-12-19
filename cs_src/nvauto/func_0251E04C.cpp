#include "paintsplash.h"
#include "Class_0251E04C.h"
#include "g_globals.h"

struct Frame_0251E04C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251E04C(Class_0251E04C* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0251E04C, void, arg0, arg1, arg2, farg0, farg1);
    gabi::Local<Frame_0251E04C> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        temp_r31 = gabi::call<s32>(0x0251611C, gabi::ea(arg0), arg1, 1);
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        callRet2 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet1 + 0x34) + 0xF0);
        gabi::store<s32>(callRet2, temp_r31);
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r3 = gabi::call<s32>(0x021153A4, gabi::load<s32>(callRet3 + 0x34) + 0xF0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x02513488, (s32)gabi::ea(frame.get()->sp8), arg2, 0, temp_r3, farg0, farg1);
}

VERIFY(0x0251E04C, func_0251E04C);

#include "paintsplash.h"
#include "Class_0251BD30.h"
#include "g_globals.h"

struct Frame_0251BD30 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251BD30(Class_0251BD30* arg0)
{
    PAINTSPLASH_FUNC(0x0251BD30, void, arg0);
    gabi::Local<Frame_0251BD30> frame;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        callRet2 = gabi::call<s32>(0x021155E0, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, temp_r31);
    }
    temp_r31_2 = gabi::call<s32>(0x02260ADC, temp_r31);
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, temp_r31_2);
}

VERIFY(0x0251BD30, func_0251BD30);

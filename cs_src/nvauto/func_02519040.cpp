#include "paintsplash.h"
#include "Class_02519040.h"
#include "g_globals.h"

struct Frame_02519040 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_02519040(Class_02519040* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02519040, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02519040> frame;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r31_2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    temp_r31 = gabi::call<s32>(0x0226449C, temp_r31_2, callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02519040, func_02519040);

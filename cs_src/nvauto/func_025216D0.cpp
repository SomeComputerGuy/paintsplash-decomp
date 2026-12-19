#include "paintsplash.h"
#include "Class_025216D0.h"
#include "g_globals.h"

struct Frame_025216D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static s32 func_025216D0(Class_025216D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025216D0, s32, arg0, arg1);
    gabi::Local<Frame_025216D0> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg1 + 0xC));
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    temp_r31 = gabi::call<s32>(0x025141D0, temp_r3, callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x025216D0, func_025216D0);

#include "paintsplash.h"
#include "Class_02521DB0.h"
#include "g_globals.h"

struct Frame_02521DB0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02521DB0(Class_02521DB0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02521DB0, void, arg0, arg1);
    gabi::Local<Frame_02521DB0> frame;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x02263A6C, temp_r30, callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02521DB0, func_02521DB0);

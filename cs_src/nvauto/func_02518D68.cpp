#include "paintsplash.h"
#include "Class_02518D68.h"
#include "g_globals.h"

struct Frame_02518D68 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02518D68(Class_02518D68* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02518D68, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02518D68> frame;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x02264204, temp_r31, callRet0, arg2, arg3);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02518D68, func_02518D68);

#include "paintsplash.h"
#include "Class_02519ED0.h"
#include "g_globals.h"

struct Frame_02519ED0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02519ED0(Class_02519ED0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02519ED0, void, arg0, arg1);
    gabi::Local<Frame_02519ED0> frame;
    s32 temp_r29;
    u32 temp_r30;
    u32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0226DBCC, gabi::ea(arg0));
    temp_r30 = (u32)gabi::call<s32>(0x0225A598, (s32)gabi::cpu->r[3]);
    temp_r31 = gabi::load<u32>(temp_r30 + 0x24);
    temp_r29 = gabi::call<s32>(0x0211E564, arg1);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r31 + 0xBC), temp_r30);
    gabi::call<void>(0x0239BD08, callRet0, temp_r29);
}

VERIFY(0x02519ED0, func_02519ED0);

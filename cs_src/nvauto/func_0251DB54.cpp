#include "paintsplash.h"
#include "Class_0251DB54.h"
#include "g_globals.h"

struct Frame_0251DB54 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251DB54(Class_0251DB54* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251DB54, void, arg0, arg1);
    gabi::Local<Frame_0251DB54> frame;
    f32 temp_f2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); temp_f2 = g_1006C3BC.get(); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x02513488, (s32)gabi::ea(frame.get()->sp8), arg1, 2, 0, temp_f2, temp_f2);
}

VERIFY(0x0251DB54, func_0251DB54);

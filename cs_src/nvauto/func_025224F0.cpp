#include "paintsplash.h"
#include "Class_025224F0.h"

struct Frame_025224F0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025224F0(Class_025224F0* arg0)
{
    PAINTSPLASH_FUNC(0x025224F0, void, arg0);
    gabi::Local<Frame_025224F0> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x025133B4, (s32)gabi::cpu->r[3]);
}

VERIFY(0x025224F0, func_025224F0);

#include "paintsplash.h"
#include "Class_02522458.h"

struct Frame_02522458 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02522458(Class_02522458* arg0)
{
    PAINTSPLASH_FUNC(0x02522458, void, arg0);
    gabi::Local<Frame_02522458> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02512EAC, (s32)gabi::cpu->r[3]);
}

VERIFY(0x02522458, func_02522458);

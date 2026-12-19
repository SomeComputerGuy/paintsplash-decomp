#include "paintsplash.h"
#include "Class_0251D9D8.h"

struct Frame_0251D9D8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_0251D9D8(Class_0251D9D8* arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0251D9D8, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Frame_0251D9D8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x02512C44, (s32)gabi::ea(frame.get()->sp8), arg1, 1, farg0, farg1, farg2);
}

VERIFY(0x0251D9D8, func_0251D9D8);

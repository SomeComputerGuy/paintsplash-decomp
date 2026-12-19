#include "paintsplash.h"
#include "Class_0251F59C.h"

struct Frame_0251F59C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0251F59C(Class_0251F59C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0251F59C, void, arg0, arg1, farg0);
    gabi::Local<Frame_0251F59C> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp18), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp20), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp24), (s32)arg0->field_0xC.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8));
    gabi::call<void>(0x02515948, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp8), 0x1006C510, 0x1006C50C, farg0);
}

VERIFY(0x0251F59C, func_0251F59C);
